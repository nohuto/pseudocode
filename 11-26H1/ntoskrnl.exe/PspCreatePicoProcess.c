/*
 * XREFs of PspCreatePicoProcess
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsCreateMinimalProcess
 *     PspLockProcessExclusive
 *     PspUnlockProcessExclusive
 *     ZwClose
 */

__int64 __fastcall PspCreatePicoProcess(__int64 a1, __int64 a2, _QWORD *a3)
{
  void *v5; // r14
  int v6; // edi
  int v7; // ebx
  ULONG_PTR v8; // rcx
  int v9; // eax
  int v10; // ecx
  const void **v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  HANDLE v14; // rdi
  struct _KTHREAD *v15; // r15
  volatile signed __int32 *v16; // rsi
  int v17; // eax
  __int64 v19; // [rsp+60h] [rbp-20h] BYREF
  PVOID Object; // [rsp+68h] [rbp-18h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-10h]
  PVOID v22; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v23; // [rsp+D0h] [rbp+50h]
  HANDLE Handle; // [rsp+D8h] [rbp+58h] BYREF

  v23 = a3;
  CurrentThread = KeGetCurrentThread();
  v19 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  v6 = *(_DWORD *)(a1 + 24);
  Handle = 0LL;
  Object = 0LL;
  if ( (v6 & 0xFFFFFFF0) != 0 || (v6 & 6) != 0 && (v6 & 1) == 0 || !*(_QWORD *)(a1 + 16) )
  {
    return (unsigned int)-1073741811;
  }
  v7 = ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 0x80u, (__int64)PsProcessType, 0, 'rCsP', &v22, 0LL, 0LL);
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  v8 = *(_QWORD *)(a1 + 8);
  if ( !v8 )
  {
    goto LABEL_10;
  }
  v7 = ObpReferenceObjectByHandleWithTag(v8, 9u, (__int64)SeTokenObjectType, 0, 'rCsP', &v19, 0LL, 0LL);
  if ( v7 >= 0 )
  {
    v5 = (void *)v19;
LABEL_10:
    v9 = 0;
    if ( (v6 & 1) != 0 )
    {
      v9 = (v6 & 2) != 0 ? 8196 : 0x2000;
      if ( (v6 & 4) != 0 )
      {
        v9 = (v6 & 2) != 0 ? 24580 : 24576;
      }
    }
    v10 = v9 | 1;
    if ( (v6 & 8) == 0 )
    {
      v10 = v9;
    }
    if ( a2 )
    {
      v11 = *(const void ***)(a2 + 8);
      v12 = *(_QWORD *)(a2 + 16);
    }
    else
    {
      v12 = 0LL;
      v11 = 0LL;
    }
    v13 = PsCreateMinimalProcess((ULONG_PTR)v22, v11, v12, 0, v5, v10, 2, *(_QWORD *)(a1 + 16), 0LL, 0LL, 0LL, &Handle);
    v14 = Handle;
    v7 = v13;
    if ( v13 >= 0 )
    {
      v7 = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)Handle,
             0x80u,
             (__int64)PsProcessType,
             0,
             'rCsP',
             &Object,
             0LL,
             0LL);
      if ( v7 >= 0 )
      {
        v15 = CurrentThread;
        v16 = (volatile signed __int32 *)Object;
        PspLockProcessExclusive((__int64)Object, (__int64)CurrentThread);
        if ( (v16[125] & 8) != 0 )
        {
          v7 = -1073741558;
        }
        else
        {
          _interlockedbittestandset(v16 + 124, 0xAu);
          *v23 = v14;
          v14 = 0LL;
        }
        PspUnlockProcessExclusive((__int64)v16, (__int64)v15);
        ObfDereferenceObjectWithTag((PVOID)v16, 'rCsP');
        v17 = 0;
        if ( v7 < 0 )
        {
          v17 = v7;
        }
        v7 = v17;
      }
    }
    if ( v14 )
    {
      ZwClose(v14);
    }
    if ( v5 )
    {
      ObfDereferenceObjectWithTag(v5, 'rCsP');
    }
  }
  if ( v22 )
  {
    ObfDereferenceObjectWithTag(v22, 'rCsP');
  }
  return (unsigned int)v7;
}
