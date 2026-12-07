/*
 * XREFs of ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1
 *     SHInvokeCommandOnDataObject
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::DropCompleted(CDefView *this, struct IDataObject *a2, unsigned int a3)
{
  __int64 v6; // rsi
  unsigned int DWORD; // eax
  BOOL v8; // eax
  struct IShellFolder *v9; // rdx
  struct _IDA *v11; // [rsp+20h] [rbp-48h]
  _QWORD *v12; // [rsp+70h] [rbp+8h]

  *((_DWORD *)this + 106) &= ~1u;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl) )
  {
    v6 = *((_QWORD *)this + 202);
    if ( v6 )
    {
      v12 = operator new(0x2F0uLL);
      v12[93] = v6;
      *v12 = DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1;
      *((_DWORD *)v12 + 2) = 65538;
      *((_BYTE *)v12 + 736) = 0;
      DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1((char *)v12);
    }
  }
  DWORD = DataObj_GetDWORD(a2, word_180723EDE, 0);
  if ( a3 == 2 )
  {
    if ( DWORD == 2 )
    {
      v8 = _DidDropOnRecycleBin(a2);
      SHInvokeCommandOnDataObject(*((const WCHAR **)this + 31), v9, a2, !v8 ? 0x400 : 0, v11);
    }
  }
  else if ( !a3 )
  {
    return DWORD;
  }
  return a3;
}
