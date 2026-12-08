/*
 * XREFs of MiCreateUserPhysicalView
 * Callers:
 *     MiReserveUserMemoryPrepare
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCheckPurgeAndUpMapCount
 *     MiCreateProcessDefaultAweInfo
 *     MiCreateVadEvent
 *     MiGetAweInfoPartition
 *     MiPageChainCount
 *     MiReferenceAweHandle
 *     MiSectionControlArea
 *     ObfDereferenceObjectWithTag
 */

NTSTATUS __fastcall MiCreateUserPhysicalView(ULONG_PTR a1, __int64 a2, int a3, _QWORD *a4, _WORD *a5)
{
  void *v5; // r10
  __int64 v6; // rbx
  PVOID v8; // r14
  _KPROCESS *v9; // r13
  ACCESS_MASK v10; // edx
  NTSTATUS result; // eax
  unsigned __int64 v12; // rax
  __int64 v13; // r15
  unsigned __int64 v14; // rdi
  NTSTATUS v15; // ebx
  unsigned __int64 v16; // rax
  _QWORD *v17; // rsi
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rsi
  _WORD *AweInfoPartition; // rax
  PVOID v22; // r13
  int v23; // eax
  unsigned int v24; // eax
  char v25; // [rsp+30h] [rbp-61h]
  PVOID Object; // [rsp+38h] [rbp-59h] BYREF
  _KPROCESS *v27; // [rsp+40h] [rbp-51h] BYREF
  PVOID v28; // [rsp+48h] [rbp-49h] BYREF
  __int64 v29; // [rsp+50h] [rbp-41h] BYREF
  __int64 v30; // [rsp+58h] [rbp-39h]
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-31h]
  void *v32; // [rsp+68h] [rbp-29h]
  _WORD *v33; // [rsp+70h] [rbp-21h]
  _OWORD v34[3]; // [rsp+78h] [rbp-19h] BYREF

  v5 = (void *)a4[13];
  v6 = a4[14];
  v30 = a2;
  v8 = 0LL;
  BugCheckParameter1 = a1;
  v9 = 0LL;
  v33 = a5;
  v29 = 0LL;
  v32 = v5;
  v25 = 0;
  Object = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  memset(v34, 0, sizeof(v34));
  if ( !v5 )
  {
    if ( (v6 & 0x1A) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( a3 == 4 )
    {
      Object = 0LL;
      v17 = a4 + 3;
      v14 = 1LL;
      v13 = 1LL;
      goto LABEL_38;
    }
    return STATUS_INVALID_PAGE_PROTECTION;
  }
  v10 = (a3 & 4) != 0 ? 6 : 4;
  if ( (a3 & 2) != 0 )
  {
    v10 = (a3 & 4) != 0 ? 14 : 12;
  }
  result = MiReferenceAweHandle(v5, v10, KeGetCurrentThread()->PreviousMode, &Object, &v28);
  if ( result >= 0 )
  {
    v8 = v28;
    if ( !v28 )
    {
      if ( Object )
      {
        ObfDereferenceObjectWithTag(Object, 'hPmM');
      }
      return STATUS_INVALID_HANDLE;
    }
    Object = (PVOID)MiSectionControlArea((__int64)v28);
    v9 = (_KPROCESS *)*((_QWORD *)Object + 1);
    v27 = v9;
    v12 = MiPageChainCount(v9);
    v13 = v12;
    if ( (v6 & 2) != 0 )
    {
      v14 = 16LL;
    }
    else if ( (v6 & 8) != 0 )
    {
      v14 = 512LL;
    }
    else
    {
      if ( (v6 & 0x10) == 0 )
      {
        v14 = v12;
LABEL_27:
        v16 = v14 << 12;
        if ( a4[2] < v14 << 12 )
        {
          a4[2] = v16;
        }
        v17 = a4 + 3;
        v18 = a4[3];
        if ( (v18 & (v16 - 1)) != 0 || a4[1] - *a4 + 1LL == v18 && (*a4 & (v16 - 1)) != 0 )
        {
          goto LABEL_19;
        }
LABEL_38:
        if ( (_KPROCESS *)BugCheckParameter1 != KeGetCurrentThread()->ApcState.Process )
        {
          KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v34);
          v25 = 1;
        }
        if ( !v32 )
        {
          v15 = MiCreateProcessDefaultAweInfo(&v27);
          if ( v15 < 0 )
          {
            goto LABEL_20;
          }
          v9 = v27;
        }
        if ( *v17 < 0x200uLL || v14 >= 0x200 )
        {
          v19 = 0LL;
        }
        else
        {
          v19 = (unsigned __int64)(*v17 + 0x1FFFFFLL) >> 21;
        }
        v15 = MiCreateVadEvent(a4[11], v30, v19, 256, (__int64)MiDeleteVadEventAwe, &v29);
        if ( v15 >= 0 )
        {
          v20 = v29;
          *(_QWORD *)(v29 + 64) = v30;
          *(_QWORD *)(v20 + 72) = v9;
          AweInfoPartition = (_WORD *)MiGetAweInfoPartition(v9);
          *v33 = *AweInfoPartition;
          if ( v8 )
          {
            v22 = Object;
            MiCheckPurgeAndUpMapCount((__int64)Object);
            *(_QWORD *)(v20 + 80) = v22;
            ObfDereferenceObjectWithTag(v8, 'hPmM');
          }
          if ( v14 != v13 )
          {
            v23 = *(_DWORD *)(v20 + 80);
            if ( v14 == 16 )
            {
              v24 = v23 & 0xFFFFFFFC | 1;
            }
            else if ( v14 == 0x40000 )
            {
              v24 = v23 | 3;
            }
            else
            {
              v24 = v23 & 0xFFFFFFFC | 2;
            }
            *(_DWORD *)(v20 + 80) = v24;
          }
          goto LABEL_22;
        }
LABEL_20:
        if ( v8 )
        {
          ObfDereferenceObjectWithTag(v8, 'hPmM');
        }
LABEL_22:
        if ( v25 )
        {
          KiUnstackDetachProcess((__int64)v34, 0);
        }
        return v15;
      }
      v14 = 0x40000LL;
    }
    if ( v14 <= v12 || v14 % v12 || v14 != 512 || v12 != 16 )
    {
LABEL_19:
      v15 = STATUS_INVALID_PARAMETER;
      goto LABEL_20;
    }
    goto LABEL_27;
  }
  return result;
}
