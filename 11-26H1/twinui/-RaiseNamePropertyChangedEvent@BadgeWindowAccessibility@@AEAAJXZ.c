/*
 * XREFs of ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x1801DE230
 * Callers:
 *     ?BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ @ 0x1801DDE60 (-BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ @ 0x1801DDEE0 (-BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x1801DE3D0 (-SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z.c)
 *     ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ @ 0x1801DE480 (-ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1801DE164 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(IRawElementProviderSimple *pProvider)
{
  bool v2; // cf
  int inited; // ebx
  __int64 v4; // rdx
  struct tagVARIANT v6; // [rsp+20h] [rbp-19h] BYREF
  struct tagVARIANT v7; // [rsp+38h] [rbp-1h] BYREF
  VARIANT newValue; // [rsp+50h] [rbp+17h] BYREF
  VARIANT oldValue; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v2 = LOBYTE(pProvider[6].lpVtbl) != 0;
  memset(&v7, 0, sizeof(v7));
  inited = InitVariantFromString(*(const OLECHAR **)((char *)&pProvider[7].lpVtbl + (v2 ? 0x18 : 0)), &v7);
  if ( inited < 0 )
  {
    v4 = 206LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)inited);
    return (unsigned int)inited;
  }
  v2 = LOBYTE(pProvider[6].lpVtbl) != 0;
  memset(&v6, 0, sizeof(v6));
  inited = InitVariantFromString(
             *(const OLECHAR **)((char *)&pProvider[10].lpVtbl + (-(__int64)v2 & 0xFFFFFFFFFFFFFFE8uLL)),
             &v6);
  if ( inited < 0 )
  {
    v4 = 209LL;
    goto LABEL_3;
  }
  newValue = v6;
  oldValue = v7;
  inited = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30005, &oldValue, &newValue);
  if ( inited < 0 )
  {
    v4 = 210LL;
    goto LABEL_3;
  }
  return 0LL;
}
