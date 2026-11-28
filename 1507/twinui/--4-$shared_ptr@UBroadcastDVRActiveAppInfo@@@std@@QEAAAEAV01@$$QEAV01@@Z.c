/*
 * XREFs of ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18000D744
 * Callers:
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18000D6A0 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801BD744 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  std::_Ref_count_base *v7; // rbx
  void (__fastcall *v8)(_QWORD); // rsi
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  if ( &v9 == (__int128 *)a2 )
  {
    v3 = *((_QWORD *)&v9 + 1);
    v4 = v9;
  }
  else
  {
    v3 = a2[1];
    a2[1] = 0LL;
    v4 = *a2;
    *a2 = 0LL;
    *(_QWORD *)&v9 = v4;
  }
  v5 = a1[1];
  a1[1] = v3;
  *((_QWORD *)&v9 + 1) = v5;
  *a1 = v4;
  if ( v5 && _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
  {
    v7 = (std::_Ref_count_base *)*((_QWORD *)&v9 + 1);
    v8 = (void (__fastcall *)(_QWORD))***((_QWORD ***)&v9 + 1);
    if ( (char *)v8 == (char *)std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
      std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(*((_QWORD *)&v9 + 1));
    else
      v8(*((_QWORD *)&v9 + 1));
    std::_Ref_count_base::_Decwref(v7);
  }
  return a1;
}
