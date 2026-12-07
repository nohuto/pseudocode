/*
 * XREFs of PsDeleteVsmEnclave
 * Callers:
 *     MiDeleteEnclavePages
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsDereferenceVsmEnclave
 */

void __fastcall PsDeleteVsmEnclave(__int64 a1, _QWORD *a2)
{
  unsigned __int64 *v4; // rbx
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rsi
  __int64 v8; // r9
  unsigned int v9; // esi
  _QWORD *i; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h]

  if ( !*((_BYTE *)a2 + 76) )
  {
    v4 = (unsigned __int64 *)(a1 + 1624);
    v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1624), 0LL);
    v7 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v6);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    v8 = *(_QWORD *)(a1 + 1608);
    v9 = *(_DWORD *)(v8 + 4);
    v11 = a2[1] & (-1LL << (v9 & 0x1F));
    for ( i = (_QWORD *)(*(_QWORD *)(v8 + 8)
                       + 8LL
                       * (((v9 >> 5) - 1) & (37
                                           * (37
                                            * (37
                                             * (37
                                              * (37 * (37 * (37 * (unsigned __int8)v11 + BYTE1(v11)) + BYTE2(v11))
                                               + BYTE3(v11))
                                              + BYTE4(v11))
                                             + BYTE5(v11))
                                            + BYTE6(v11))
                                           + HIBYTE(v11)
                                           - 877075889))); (*i & 1) == 0; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)*i == a2 )
      {
        *i = *a2;
        --*(_DWORD *)v8;
        *a2 |= 0x8000000000000002uLL;
        break;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
  }
  PsDereferenceVsmEnclave(a2);
}
