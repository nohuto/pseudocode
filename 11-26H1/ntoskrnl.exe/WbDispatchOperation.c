/*
 * XREFs of WbDispatchOperation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAllocatePool2
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     ProbeForRead
 *     PsGetProcessId
 *     RtlCopyFromUser
 *     SddlpFree
 *     sub_1408810F8
 *     sub_140A22CC4
 *     sub_140A22EC0
 *     sub_140A231B0
 *     sub_140A2373C
 *     sub_140A23950
 *     sub_140A26F40
 *     sub_140A27024
 *     sub_140B50050
 */

__int64 __fastcall WbDispatchOperation(volatile void *Source, __int64 Length, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  size_t v4; // r15
  _DWORD *v6; // rsi
  int v7; // ebx
  _DWORD *Pool2; // rax
  int v9; // edi
  HANDLE ProcessId; // rax
  struct _KLOCK_ENTRIES *v11; // r9
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // eax
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  __int64 *v22; // [rsp+70h] [rbp+8h] BYREF
  _DWORD *v23; // [rsp+80h] [rbp+18h]

  v4 = (unsigned int)Length;
  v22 = 0LL;
  v6 = 0LL;
  v23 = 0LL;
  if ( !Source )
  {
    v9 = 4;
    goto LABEL_13;
  }
  if ( (unsigned int)Length < 8 )
  {
    v7 = -1073741811;
    goto LABEL_21;
  }
  v7 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Length, 'BRAW');
  if ( Pool2 )
  {
    v6 = Pool2;
    v23 = Pool2;
  }
  else
  {
    v7 = -1073741801;
  }
  SddlpFree(0LL);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
    {
      RtlCopyFromUser(v6, Source, v4);
    }
    else
    {
      ProbeForRead(Source, v4, 1u);
      memmove(v6, (const void *)Source, v4);
    }
    v9 = *v6;
LABEL_13:
    ProcessId = PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
    v7 = sub_140A22EC0((__int64)ProcessId, v9 != 7, &v22, v11);
    if ( v7 >= 0 )
    {
      v12 = v9 - 1;
      if ( !v12 )
      {
        v16 = sub_140A27024((__int64)v22, (__int64)v6, v4);
        goto LABEL_20;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v16 = sub_140A26F40((__int64)v22, (__int64)v6, v4);
        goto LABEL_20;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v18 = v15 - 1;
          if ( !v18 || (v19 = v18 - 1) == 0 )
          {
            v7 = Source != 0LL ? -1073741822 : -1073741811;
            goto LABEL_21;
          }
          v20 = v19 - 1;
          if ( !v20 )
          {
            v16 = sub_140A22CC4(*v22, Length, a3, a4);
            goto LABEL_20;
          }
          v21 = v20 - 1;
          if ( !v21 )
          {
            v16 = sub_140B50050((__int64)v22, (__int64)v6, v4);
            goto LABEL_20;
          }
          if ( v21 == 1 )
          {
            v16 = sub_1408810F8((__int64)v22, (__int64)v6, v4);
            goto LABEL_20;
          }
        }
        else if ( !v6 )
        {
          v16 = sub_140A2373C((__int64)v22, Length, a3, a4);
LABEL_20:
          v7 = v16;
          goto LABEL_21;
        }
        v7 = -1073741811;
        goto LABEL_21;
      }
      v16 = sub_140A23950((__int64)v22, v6, (void *)Source, v4);
      goto LABEL_20;
    }
  }
LABEL_21:
  sub_140A231B0((__int64)v22, Length, a3, a4);
  SddlpFree(v6);
  return (unsigned int)v7;
}
