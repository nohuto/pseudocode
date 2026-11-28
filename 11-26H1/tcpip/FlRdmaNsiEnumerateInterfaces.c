/*
 * XREFs of FlRdmaNsiEnumerateInterfaces @ 0x1401B3760
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateInterfaces(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  __int64 v5; // r13
  __int64 v6; // r12
  unsigned int v7; // edi
  __int64 v8; // r15
  __int64 v9; // rbp
  __int64 *v10; // r14
  __int64 v11; // rsi
  __int64 *v12; // rbx
  bool v13; // al
  unsigned int v14; // ebx
  KIRQL v15; // [rsp+60h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h]

  v1 = *(_DWORD *)(a1 + 32);
  v15 = 0;
  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  if ( !v1 )
    return 3221225474LL;
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 72);
  v7 = *(_DWORD *)(a1 + 88);
  v17 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v9 = v8 + 440;
  v10 = (__int64 *)(v8 + 464);
  RtlAcquireReadLock((volatile signed __int32 *)(v8 + 440), &v15);
  v11 = 0LL;
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(v8 + 456);
  v12 = *(__int64 **)(v8 + 464);
  if ( v7 )
  {
    do
    {
      if ( v12 == v10 )
        break;
      *(_DWORD *)(v17 + 4 * v11) = *((_DWORD *)v12 + 270);
      if ( v6 )
        *(_QWORD *)(v6 + 8 * v11) = v12[134];
      if ( v5 )
      {
        FlpInterfaceAcquireReadLock((__int64)(v12 - 2), &v16);
        v13 = (v12[23] & 2) != 0 && (*((_DWORD *)v12 + 45) & 6) == 0;
        *(_BYTE *)(v11 + v5) = v13;
        FlpInterfaceReleaseReadLock((__int64)(v12 - 2), &v16);
        v10 = (__int64 *)(v8 + 464);
      }
      v12 = (__int64 *)*v12;
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < v7 );
    v9 = v8 + 440;
  }
  v14 = 0;
  if ( v7 < *(_DWORD *)(v8 + 456) )
  {
    if ( v7 )
      v14 = 261;
  }
  RtlReleaseReadLock(v9, v15);
  return v14;
}
