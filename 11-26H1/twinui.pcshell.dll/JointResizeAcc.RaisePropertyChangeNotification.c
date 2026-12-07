/*
 * XREFs of ?RaisePropertyChangeNotification@JointResizeAcc@@AEAAXH@Z
 * Callers:
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@_K@Z
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 */

void __fastcall JointResizeAcc::RaisePropertyChangeNotification(IRawElementProviderSimple *pProvider, PROPERTYID id)
{
  const WCHAR *v4; // rcx
  bool v5; // al
  const unsigned __int16 *lpVtbl; // rcx
  __int128 v7; // xmm0
  struct IRawElementProviderSimpleVtbl *v8; // xmm1_8
  VARIANT pvar; // [rsp+20h] [rbp-60h] BYREF
  VARIANT newValue; // [rsp+40h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+60h] [rbp-20h] BYREF
  PCWSTR prgsz; // [rsp+A0h] [rbp+20h] BYREF

  pvar.vt = 0;
  if ( id == 30139 )
  {
    lpVtbl = &pvData;
    if ( pProvider[12].lpVtbl )
    {
      lpVtbl = (const unsigned __int16 *)pProvider[12].lpVtbl;
    }
    if ( (int)InitVariantFromString(lpVtbl, &pvar) >= 0 )
    {
      goto LABEL_11;
    }
    v5 = 0;
  }
  else
  {
    if ( id != 30140 )
    {
      goto LABEL_12;
    }
    v4 = &pvData;
    if ( pProvider[12].lpVtbl )
    {
      v4 = (const WCHAR *)pProvider[12].lpVtbl;
    }
    prgsz = v4;
    v5 = InitVariantFromStringArray(&prgsz, 1u, &pvar) >= 0;
  }
  if ( v5 )
  {
LABEL_11:
    *(_OWORD *)&newValue.vt = *(_OWORD *)&pvar.vt;
    v7 = *(_OWORD *)&pProvider[6].lpVtbl;
    newValue.pRecInfo = pvar.pRecInfo;
    v8 = pProvider[8].lpVtbl;
    *(_OWORD *)&oldValue.vt = v7;
    oldValue.pRecInfo = (IRecordInfo *)v8;
    UiaRaiseAutomationPropertyChangedEvent(pProvider, id, &oldValue, &newValue);
  }
LABEL_12:
  VariantClear(&pvar);
}
