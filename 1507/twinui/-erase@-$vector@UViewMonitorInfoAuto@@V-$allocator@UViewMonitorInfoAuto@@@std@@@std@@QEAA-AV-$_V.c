/*
 * XREFs of ?erase@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewMonitorInfoAuto@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UViewMonitorInfoAuto@@@std@@@std@@@2@@Z @ 0x18037FB74
 * Callers:
 *     ?_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z @ 0x18037E768 (-_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18012F5B4 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Destroy@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAXPEAUViewMonitorInfoAuto@@0@Z @ 0x18037E8E4 (-_Destroy@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAXPEA.c)
 */

_QWORD *__fastcall std::vector<ViewMonitorInfoAuto>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  _QWORD *v7; // rsi
  __int64 v8; // rax

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3 + 24;
  if ( a3 + 24 != v3 )
  {
    v7 = (_QWORD *)(a3 + 16);
    do
    {
      Microsoft::WRL::ComPtr<IPropertyStore>::operator=(v7 - 2, (__int64 *)v4);
      *((_DWORD *)v7 - 2) = *(_DWORD *)(v4 + 8);
      v8 = *(_QWORD *)(v4 + 16);
      v4 += 24LL;
      *v7 = v8;
      v7 += 3;
    }
    while ( v4 != v3 );
  }
  std::vector<ViewMonitorInfoAuto>::_Destroy(
    a1,
    (ViewMonitorInfoAuto *)(*(_QWORD *)(a1 + 8) - 24LL),
    *(ViewMonitorInfoAuto **)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 24LL;
  *a2 = a3;
  return a2;
}
