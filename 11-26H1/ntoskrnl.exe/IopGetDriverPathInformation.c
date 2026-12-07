/*
 * XREFs of IopGetDriverPathInformation
 * Callers:
 *     NtQueryVolumeInformationFile
 * Callees:
 *     IopVerifyDriverObjectOnStack
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByName
 */

__int64 __fastcall IopGetDriverPathInformation(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  KIRQL v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  _WORD v10[2]; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+44h] [rbp-14h]
  __int64 v12; // [rsp+48h] [rbp-10h]
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  v11 = 0;
  Object = 0LL;
  if ( (unsigned int)(a3 - 8) < *(_DWORD *)(a2 + 4) )
  {
    return 3221225485LL;
  }
  v12 = a2 + 8;
  v10[0] = *(_WORD *)(a2 + 4);
  v10[1] = v10[0];
  result = ObReferenceObjectByName((__int64)v10, 64, 0LL, 0, (__int64)IoDriverObjectType, 0, 0LL, &Object);
  if ( (int)result >= 0 )
  {
    v6 = KeAcquireQueuedSpinLock(0xAuLL);
    v7 = *(_QWORD *)(a1 + 16);
    LOBYTE(v8) = v6;
    if ( v7 && (v9 = *(_QWORD *)(v7 + 8)) != 0 && IopVerifyDriverObjectOnStack(v9, (__int64)Object, v8) )
    {
      *(_BYTE *)a2 = 1;
    }
    else
    {
      *(_BYTE *)a2 = IopVerifyDriverObjectOnStack(*(_QWORD *)(a1 + 8), (__int64)Object, v8);
    }
    KeReleaseQueuedSpinLock(0xAuLL, v8);
    ObfDereferenceObjectWithTag(Object, 'tlfD');
    return 0LL;
  }
  return result;
}
