/*
 * XREFs of ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180058A54
 * Callers:
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800589D0 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     Template_jzq @ 0x18004C104 (Template_jzq.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSetupWorkItem::ExecuteImpl(Microsoft::Diagnostics::CSetupWorkItem *this)
{
  _FILETIME FileTimeAsULL; // r14
  unsigned __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rax
  const wchar_t *v7; // r9
  __int64 result; // rax
  _FILETIME v9; // rax
  unsigned __int64 v10; // r8
  DWORD v11; // edx
  unsigned __int64 v12; // rdx
  unsigned int i; // r15d
  __int64 v14; // [rsp+38h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v17; // [rsp+90h] [rbp+8h]

  try
  {
    FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
    for ( i = 0; ; ++i )
    {
      v3 = (__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4;
      if ( i >= v3 )
        return 0LL;
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 5) + 16LL * i) + 8LL))(
             *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * i),
             0LL);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
      {
        v6 = *((_QWORD *)this + 5);
        v7 = (const wchar_t *)(*(_QWORD *)(v6 + 16LL * i) + 96LL);
        if ( *(_QWORD *)(*(_QWORD *)(v6 + 16LL * i) + 120LL) >= 8uLL )
          v7 = *(const wchar_t **)v7;
        Template_jzq(v4, &SetupWorkItem_ExecutedAction, (__int64)this + 8, v7, v5);
      }
      if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 16LL * i) + 128LL) && v5 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x52,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\setupworkitem.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
      v9 = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
      v10 = *(_QWORD *)&v9 - *(_QWORD *)&FileTimeAsULL;
      if ( *(_QWORD *)&v9 - *(_QWORD *)&FileTimeAsULL > 0x23C34600uLL )
      {
        if ( i != ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4) - 1 )
        {
          if ( v10 )
            v12 = v10 / 0x2710;
          else
            LODWORD(v12) = v9.dwLowDateTime - FileTimeAsULL.dwLowDateTime;
          LODWORD(v15) = 60000;
          LODWORD(v14) = v12;
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
            (char *)this + 8,
            &GUID_NULL,
            21LL,
            900LL,
            -2017128415,
            3,
            L"Setup for scenario timed out. Current runtime: %d ms. Maximum allowed runtime: %d ms.",
            v14,
            v15);
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x7A,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\setupworkitem.cpp",
            (const char *)0x87C51021LL);
          return 2277838881LL;
        }
        v11 = v9.dwLowDateTime - FileTimeAsULL.dwLowDateTime;
        if ( v10 )
          v11 /= 0x2710u;
        LODWORD(v15) = 60000;
        LODWORD(v14) = v11;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (char *)this + 8,
          &GUID_NULL,
          29LL,
          900LL,
          0,
          2,
          L"Setup for scenario timed out during final action. Current runtime: %d ms. Maximum allowed runtime: %d ms.",
          v14,
          v15);
      }
    }
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException((wil *)v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\setupworkitem.cpp",
      (const char *)v17);
    return v17;
  }
  return result;
}
