/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_d
 */

unsigned __int16 *GetFriendlyName(void)
{
  void *v0; // rbx
  void *v1; // rax
  DWORD LastError; // eax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0LL;
  nSize = 0;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v1 = WLAlloc(2LL * nSize);
    v5 = v1;
    v0 = v1;
    if ( v1 )
    {
      if ( !GetUserNameExW(NameDisplay, (LPWSTR)v1, &nSize) )
      {
        UHHeapFree(&v5);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Bu,
            (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            LastError);
        }
        return (unsigned __int16 *)v5;
      }
    }
  }
  return (unsigned __int16 *)v0;
}
