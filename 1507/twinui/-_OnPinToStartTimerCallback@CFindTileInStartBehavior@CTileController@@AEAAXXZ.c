/*
 * XREFs of ?_OnPinToStartTimerCallback@CFindTileInStartBehavior@CTileController@@AEAAXXZ @ 0x1805913C0
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_542abf4f53ec4fce9abcc14dcd1715a7_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18058BA80 (-DoInvoke@-$InvokeHelper@V_lambda_542abf4f53ec4fce9abcc14dcd1715a7_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 */

void __fastcall CTileController::CFindTileInStartBehavior::_OnPinToStartTimerCallback(
        CTileController::CFindTileInStartBehavior *this)
{
  _DWORD *v1; // rax
  __int64 v3; // rcx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 4);
  if ( v1 && *v1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)this + 64LL))(
      *(_QWORD *)this,
      1LL,
      4LL,
      &v4);
    v3 = *((_QWORD *)this + 4);
    if ( v3 )
      CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 264LL))(*((_QWORD *)this + 1));
    (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 72LL))(*(_QWORD *)this, &v4);
  }
}
