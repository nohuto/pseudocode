/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ @ 0x140016450
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x1400160C4 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 */

WCHAR *GetFriendlyName(void)
{
  WCHAR *v0; // rbx
  WCHAR *v1; // rax
  DWORD LastError; // eax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  WCHAR *v5; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0LL;
  nSize = 0;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v1 = (WCHAR *)WLAlloc(2LL * nSize);
    v5 = v1;
    v0 = v1;
    if ( v1 )
    {
      if ( !GetUserNameExW(NameDisplay, v1, &nSize) )
      {
        UHHeapFree(&v5);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            107LL,
            &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            LastError);
        }
        return v5;
      }
    }
  }
  return v0;
}
