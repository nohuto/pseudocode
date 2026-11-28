/*
 * XREFs of ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180005544
 * Callers:
 *     UnregisterStateLock @ 0x180005500 (UnregisterStateLock.c)
 * Callees:
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18003DFC4 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x18003E044 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Release@StateLock@@QEAAJXZ @ 0x18003E0D4 (-Release@StateLock@@QEAAJXZ.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18003E0FC (-Acquire@StateLock@@QEAAJII@Z.c)
 */

__int64 __fastcall StateLock::Unregister(void *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  StateLock *v5; // rdi
  unsigned int v6; // eax
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  v3 = StateLock::Create(a1, (struct _HSTATE_LOCK **)&P);
  if ( !v3 )
  {
    v4 = a2;
    v5 = (StateLock *)P;
    v6 = StateLock::Acquire((StateLock *)P, 3u, v4);
    v3 = v6;
    if ( v6 )
    {
      if ( v6 == 2 )
        v3 = 0;
    }
    else
    {
      v3 = StateLock::Release(v5);
    }
    StateLock::Close(v5);
  }
  return v3;
}
