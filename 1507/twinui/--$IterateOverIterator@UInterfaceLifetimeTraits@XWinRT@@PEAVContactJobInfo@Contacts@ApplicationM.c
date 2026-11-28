/*
 * XREFs of ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@@YAJPEAU?$IIterator@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@Z @ 0x18022E2B4
 * Callers:
 *     ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@@YAJPEAU?$IIterable@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_@@@Z @ 0x18022E230 (--$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationM.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_::operator() @ 0x18022F664 (_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_--operator().c)
 */

__int64 __fastcall IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactJobInfo *,_lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_ &>(
        __int64 *a1,
        __int64 a2)
{
  int v4; // eax
  char v5; // bp
  __int64 v6; // rax
  int v7; // edi
  int v8; // eax
  char v10; // [rsp+50h] [rbp+8h] BYREF
  char v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 56))(a1, &v11);
  v5 = 1;
  v10 = 1;
  while ( 1 )
  {
    v7 = v4;
    if ( v4 < 0 || !v11 || !v5 )
      break;
    v6 = *a1;
    v12 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 48))(a1, &v12);
    if ( v7 >= 0 )
    {
      v8 = lambda_4e6eff9e3c38ffaf3cf82e1568b975cd_::operator()(a2, v12, &v10);
      v5 = v10;
      v7 = v8;
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v12 = 0LL;
    }
    if ( v7 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v11);
  }
  return (unsigned int)v7;
}
