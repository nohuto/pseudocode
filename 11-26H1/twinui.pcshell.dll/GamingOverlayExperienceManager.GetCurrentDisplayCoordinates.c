/*
 * XREFs of ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z
 * Callers:
 *     ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ
 *     ?ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(
        GamingOverlayExperienceManager *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  int DisplayMonitors; // eax
  __int64 v14; // rax
  unsigned __int64 v15; // xmm0_8
  int v17[2]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 )
  {
    if ( !a3 )
    {
      v9 = 500LL;
      goto LABEL_3;
    }
    if ( !a4 )
    {
      v9 = 501LL;
      goto LABEL_3;
    }
    if ( !a5 )
    {
      v9 = 502LL;
      goto LABEL_3;
    }
    *(_QWORD *)v17 = 0LL;
    wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)v17, (_RTL_CRITICAL_SECTION *)((char *)this + 456));
    if ( *((_QWORD *)this + 36) )
    {
      if ( *((_DWORD *)this + 346) != -1
        || (DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(
                                (__int64)this,
                                *((_QWORD *)this + 177),
                                0LL,
                                0LL),
            v10 = DisplayMonitors,
            DisplayMonitors >= 0) )
      {
        v14 = *(_QWORD *)((char *)this + 1388);
        v15 = _mm_srli_si128(*(__m128i *)((char *)this + 1388), 8).m128i_u64[0];
        *a2 = v14;
        *a3 = HIDWORD(v14);
        *a4 = v15;
        *a5 = HIDWORD(v15);
        v10 = 0;
        goto LABEL_17;
      }
      v12 = (unsigned int)DisplayMonitors;
      v11 = 512LL;
    }
    else
    {
      v10 = -2147418113;
      v11 = 506LL;
      v12 = 2147549183LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)v12);
LABEL_17:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)v17);
    return v10;
  }
  v9 = 499LL;
LABEL_3:
  v10 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)0x80004003LL);
  return v10;
}
