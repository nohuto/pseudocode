/*
 * XREFs of ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x180337D90
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x180348400 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ @ 0x18034C980 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ.c)
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1 @ 0x1804961A0 (DragTrayShellHostHandler--NotifyDropAsync$_ResumeCoro$1.c)
 *     SHInvokeCommandOnDataObject @ 0x180541568 (SHInvokeCommandOnDataObject.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::DropCompleted(CDefView *this, struct IDataObject *a2, unsigned int a3)
{
  __int64 v6; // rsi
  unsigned int DWORD; // eax
  struct _IDA *v9; // [rsp+20h] [rbp-48h]
  _QWORD *v10; // [rsp+70h] [rbp+8h]

  *((_DWORD *)this + 106) &= ~1u;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl) )
  {
    v6 = *((_QWORD *)this + 202);
    if ( v6 )
    {
      v10 = operator new(0x2F0uLL);
      v10[93] = v6;
      *v10 = DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1;
      *((_DWORD *)v10 + 2) = 65538;
      *((_BYTE *)v10 + 736) = 0;
      DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1(v10);
    }
  }
  DWORD = DataObj_GetDWORD(a2, word_180723EDE, 0);
  if ( a3 == 2 )
  {
    if ( DWORD == 2 )
    {
      _DidDropOnRecycleBin(a2);
      SHInvokeCommandOnDataObject(*((HWND *)this + 31), v9);
    }
  }
  else if ( !a3 )
  {
    return DWORD;
  }
  return a3;
}
