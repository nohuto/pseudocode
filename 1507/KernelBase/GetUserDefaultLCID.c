/*
 * XREFs of GetUserDefaultLCID @ 0x1800188F0
 * Callers:
 *     IsValidLocale @ 0x18000E430 (IsValidLocale.c)
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 *     GetGeoInfoW @ 0x18005DE10 (GetGeoInfoW.c)
 *     GetUserDefaultLangID @ 0x18006F0D0 (GetUserDefaultLangID.c)
 * Callees:
 *     sub_18001EAC8 @ 0x18001EAC8 (sub_18001EAC8.c)
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 *     GetSystemDefaultLCID @ 0x1800517E0 (GetSystemDefaultLCID.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005F974 (NlsInitIsInteractiveUserProcess.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  HANDLE *v0; // rdi
  ULONG IsImpersonating; // ecx
  HANDLE *NlsCache; // rbx
  LCID *v3; // rax
  LCID result; // eax
  int IsInteractiveUserProcess; // eax
  HANDLE *Heap; // rax

  v0 = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating == 2 )
  {
    if ( BasepIsSecureProcess )
    {
      NlsCache = &gNlsProcessLocalCache;
    }
    else
    {
      NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !NlsCache )
      {
        Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x800uLL);
        NlsCache = Heap;
        if ( Heap )
        {
          *Heap = 0LL;
          Heap[1] = 0LL;
          Heap[2] = 0LL;
          *((_WORD *)Heap + 1020) = 3;
          LODWORD(v0) = 1;
          *((_WORD *)Heap + 1021) = 1;
        }
        else
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = NlsCache;
      }
      if ( NlsCache != &gNlsProcessLocalCache && ((_DWORD)v0 || *((_WORD *)NlsCache + 1021) == 1) )
      {
        *((_WORD *)NlsCache + 1021) = 1;
        sub_18001EBC0(NlsCache, 0LL);
      }
    }
    v0 = NlsCache;
  }
  else if ( IsImpersonating )
  {
    if ( IsImpersonating == 1 )
    {
      v0 = (HANDLE *)sub_18001EAC8();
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
      v0 = &gNlsProcessLocalCache;
    }
    else
    {
      sub_180021140();
      v0 = &gNlsProcessLocalCache;
    }
  }
  v3 = (LCID *)v0[2];
  if ( !v3 )
    return GetSystemDefaultLCID();
  result = *v3;
  if ( result == 4096 )
    return 3072;
  return result;
}
