/*
 * XREFs of ObpCaptureObjectCreateInformation
 * Callers:
 *     CmpCreateKeyBody
 *     EtwpRegisterUMProvider
 *     IopAllocRealFileObject
 *     NtCreateEvent
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByNameEx
 * Callees:
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ObpCaptureObjectName
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeCaptureSecurityDescriptor
 *     SeValidateSecurityQos
 */

__int64 __fastcall ObpCaptureObjectCreateInformation(
        char a1,
        char a2,
        volatile void *a3,
        _OWORD *a4,
        __int64 a5,
        int a6)
{
  bool v8; // di
  unsigned int v9; // eax
  __int64 v10; // r14
  unsigned __int16 *v11; // r15
  __int64 v12; // rsi
  int v13; // edi
  volatile void *v14; // rcx
  void *v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ecx
  __int16 v19; // dx
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rdx
  _BYTE Destination[48]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v25; // [rsp+78h] [rbp-40h]
  __int128 v26; // [rsp+80h] [rbp-38h]

  memset(Destination, 0, 44);
  *a4 = 0LL;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_OWORD *)(a5 + 48) = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  *(_BYTE *)(a5 + 16) = a1;
  v8 = 0;
  if ( a1 )
  {
    v8 = KeGetCurrentThread()->PreviousMode != 0;
  }
  if ( v8 )
  {
    if ( ((unsigned __int8)a3 & 7) != 0 )
    {
      goto LABEL_6;
    }
    RtlCopyFromUser(Destination, a3, 0x30uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, a3, 0x30uLL);
  }
  if ( *(_DWORD *)Destination == 48 )
  {
    *(_QWORD *)(a5 + 8) = *(_QWORD *)&Destination[8];
    v9 = *(_DWORD *)&Destination[24];
    if ( a2 )
    {
      v9 = *(_DWORD *)&Destination[24] & 0xFFFFFDFF;
    }
    if ( (v9 & 0xFFFEE00D) != 0 )
    {
      v13 = -1073741811;
    }
    else
    {
      *(_DWORD *)a5 = v9;
      v10 = *(_QWORD *)&Destination[16];
      v25 = *(_QWORD *)&Destination[16];
      v11 = *(unsigned __int16 **)&Destination[32];
      v12 = *(_QWORD *)&Destination[40];
      v26 = *(_OWORD *)&Destination[32];
      if ( *(_QWORD *)&Destination[40] )
      {
        if ( v8 && (Destination[40] & 3) != 0 )
        {
LABEL_6:
          ExRaiseDatatypeMisalignment();
        }
        v14 = (volatile void *)(a5 + 48);
        if ( v8 )
        {
          RtlCopyFromUser(v14, *(volatile void **)&Destination[40], 0xCuLL);
        }
        else
        {
          RtlCopyVolatileMemory(v14, *(const volatile void **)&Destination[40], 0xCuLL);
        }
      }
      if ( v11 )
      {
        v13 = SeCaptureSecurityDescriptor(v11, a1, 1, 1, (unsigned __int16 **)(a5 + 32));
        if ( v13 < 0 )
        {
          *(_QWORD *)(a5 + 32) = 0LL;
          goto LABEL_29;
        }
        v17 = *(_QWORD *)(a5 + 32);
        v18 = 0;
        if ( *(_BYTE *)v17 == 1 )
        {
          v19 = *(_WORD *)(v17 + 2);
          if ( v19 >= 0 )
          {
            v21 = *(_QWORD *)(v17 + 16);
          }
          else
          {
            v20 = *(unsigned int *)(v17 + 8);
            if ( (_DWORD)v20 )
            {
              v21 = v17 + v20;
            }
            else
            {
              v21 = 0LL;
            }
          }
          if ( (v19 & 4) != 0 )
          {
            if ( v19 >= 0 )
            {
              v23 = *(_QWORD *)(v17 + 32);
            }
            else
            {
              v22 = *(unsigned int *)(v17 + 16);
              if ( (_DWORD)v22 )
              {
                v23 = v17 + v22;
              }
              else
              {
                v23 = 0LL;
              }
            }
          }
          else
          {
            v23 = 0LL;
          }
          if ( v21 )
          {
            v18 = (4 * *(unsigned __int8 *)(v21 + 1) + 11) & 0xFFFFFFFC;
          }
          if ( v23 )
          {
            v18 += (*(unsigned __int16 *)(v23 + 2) + 3) & 0xFFFFFFFC;
          }
        }
        *(_DWORD *)(a5 + 28) = v18;
      }
      if ( v12 )
      {
        *(_DWORD *)(a5 + 48) = 12;
        *(_QWORD *)(a5 + 40) = a5 + 48;
        v13 = SeValidateSecurityQos(a5 + 48);
        if ( v13 < 0 )
        {
          goto LABEL_29;
        }
      }
      if ( v10 )
      {
        v13 = ObpCaptureObjectName(a1, v10, (__int64)a4, a6);
        if ( v13 >= 0 )
        {
          return 0LL;
        }
      }
      else
      {
        if ( !*(_QWORD *)(a5 + 8) )
        {
          return 0LL;
        }
        v13 = -1073741773;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
LABEL_29:
  v16 = *(void **)(a5 + 32);
  if ( v16 )
  {
    if ( *(_BYTE *)(a5 + 16) <= 1u )
    {
      ExFreePoolWithTag(v16, 0);
    }
    *(_QWORD *)(a5 + 32) = 0LL;
  }
  return (unsigned int)v13;
}
