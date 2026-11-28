/*
 * XREFs of TcpPortPropertyEnumerateObjects @ 0x140160FC4
 * Callers:
 *     TcpEnumerateAllPortPropertyObjects @ 0x14015EFB0 (TcpEnumerateAllPortPropertyObjects.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 */

__int64 __fastcall TcpPortPropertyEnumerateObjects(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v7; // rbx
  unsigned int v8; // eax
  KIRQL v10; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  *a1 = 0;
  v10 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_140230660, &v10);
  v7 = qword_140230670;
  if ( (__int64 *)qword_140230670 != &qword_140230670 )
  {
    v8 = *a1;
    do
    {
      if ( a2 )
      {
        *(_DWORD *)(a2 + 4LL * v8) = *(_DWORD *)(v7 + 16);
        v8 = *a1;
      }
      if ( a3 )
        *(_DWORD *)(a3 + 4LL * v8) = *(_DWORD *)(v7 + 20);
      v8 = ++*a1;
      if ( v3 && v8 >= v3 )
        break;
      v7 = *(_QWORD *)v7;
    }
    while ( (__int64 *)v7 != &qword_140230670 );
  }
  RtlReleaseReadLock((__int64)&qword_140230660, v10);
  if ( !v3 || (__int64 *)v7 == &qword_140230670 )
    return 0LL;
  else
    return 261LL;
}
