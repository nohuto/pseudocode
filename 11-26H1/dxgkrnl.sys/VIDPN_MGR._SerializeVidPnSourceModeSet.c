/*
 * XREFs of ?_SerializeVidPnSourceModeSet@VIDPN_MGR@@AEBAJQEAVDMMVIDPN@@IQEAV?$AutoBuffer@U_DMM_VIDPNSOURCEMODESET_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetSourceFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?Serialize@DMMVIDPNSOURCEMODESET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPNSOURCEMODESET_SERIALIZATION@@@DMM@@@Z
 */

__int64 __fastcall VIDPN_MGR::_SerializeVidPnSourceModeSet(VIDPN_MGR *this, DMMVIDPN *a2, unsigned int a3, _QWORD *a4)
{
  __int64 v4; // rsi
  DMMVIDPNTARGET *SourceFromId; // rax
  __int64 result; // rax
  struct DMMVIDPNTARGETMODESET *v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  struct DXGADAPTER *ContainingAdapter; // rax
  DMMVIDPNSOURCEMODESET *v14; // [rsp+58h] [rbp+10h] BYREF

  v4 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4089;
  }
  if ( (_DWORD)v4 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4090;
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4091;
  }
  SourceFromId = DMMVIDPN::GetSourceFromId(a2, v4);
  if ( SourceFromId )
  {
    v14 = 0LL;
    v10 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(SourceFromId);
    if ( !v10 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4114;
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v14, (__int64)v10);
    v11 = DMMVIDPNSOURCEMODESET::Serialize(v14, a4);
    v12 = v11;
    if ( v11 >= 0 )
    {
      LODWORD(v12) = 0;
    }
    else
    {
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
      WdLogSingleEntry3(2LL, v4, (__int64)ContainingAdapter, v12);
      WdLogGlobalForLineNumber = 4126;
    }
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v14, 0LL);
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, v4);
    result = 3223192324LL;
    WdLogGlobalForLineNumber = 4102;
  }
  return result;
}
