/*
 * XREFs of CheckSpecialLocales @ 0x1800194E8
 * Callers:
 *     GetLocaleInfoA @ 0x180018ED0 (GetLocaleInfoA.c)
 *     NlsGetACPFromLocale @ 0x180019020 (NlsGetACPFromLocale.c)
 *     StrChrIW @ 0x1800193D0 (StrChrIW.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     sub_18001EAC8 @ 0x18001EAC8 (sub_18001EAC8.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005F974 (NlsInitIsInteractiveUserProcess.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall CheckSpecialLocales(LCID a1)
{
  HANDLE *v1; // rbx
  ULONG IsImpersonating; // edx
  int IsInteractiveUserProcess; // eax
  __int64 result; // rax
  _DWORD *v6; // rax
  ULONG v7; // edx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v9; // [rsp+30h] [rbp-C8h] BYREF

  v1 = 0LL;
  switch ( a1 )
  {
    case 0u:
    case 0x400u:
      goto LABEL_3;
    case 0x7Fu:
      return gpInvLocHashN;
    case 0x800u:
      return GetSystemLocaleHashNode();
    case 0xC00u:
LABEL_3:
      IsImpersonating = NtCurrentTeb()->IsImpersonating;
      if ( IsImpersonating )
      {
        v7 = IsImpersonating - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
            v1 = (HANDLE *)sub_18001EAC8(0LL);
        }
        else
        {
          v1 = (HANDLE *)sub_18001EAC8(1LL);
          NtCurrentTeb()->IsImpersonating = 2;
        }
      }
      else
      {
        IsInteractiveUserProcess = gInteractiveLogonUserProcess;
        if ( gInteractiveLogonUserProcess == -1 )
          IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
        if ( IsInteractiveUserProcess )
        {
          if ( dword_1801B83D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
            word_1801B83DA = 1;
          if ( word_1801B83DA )
            sub_18001EBC0(&gNlsProcessLocalCache, 1LL);
        }
        else
        {
          sub_180021140();
        }
        v1 = &gNlsProcessLocalCache;
      }
      return (__int64)v1[2];
    case 0x1000u:
      result = gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        return result;
LABEL_31:
      LocaleName.Buffer = (PWCH)&v9;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(a1, &LocaleName, 0, 0) >= 0 )
      {
        result = GetNamedLocaleHashNode(LocaleName.Buffer);
        if ( result )
          return result;
      }
      break;
    case 0x1400u:
      goto LABEL_31;
  }
  v6 = (_DWORD *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v6 = (_DWORD *)gpSysLocHashN;
  }
  if ( a1 == *v6 )
    return (__int64)v6;
  return (__int64)v1;
}
