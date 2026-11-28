/*
 * XREFs of ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x180352940
 * Callers:
 *     <none>
 * Callees:
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z @ 0x18007F3C0 (-PathIsDotOrDotDotW@@YAHPEBG@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18022B130 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x180237E78 (--1-$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_IsAutoPlayType@@YAJPEBG0PEAH@Z @ 0x180354E3C (-_IsAutoPlayType@@YAJPEBG0PEAH@Z.c)
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x180355B64 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoPlayDirect::ProcessFolder(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  HRESULT started; // ebx
  HANDLE FirstFileW; // rsi
  BOOL NextFileW; // edx
  BOOL v6; // edx
  CAutoPlayDirect *v7; // rcx
  HRESULT v8; // eax
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  PWSTR v11; // [rsp+28h] [rbp-D8h] BYREF
  PWSTR ppszPathOut[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW v14; // [rsp+290h] [rbp+190h] BYREF

  ppszPathOut[0] = 0LL;
  started = PathAllocCombine(a2, L"*", 0, ppszPathOut);
  if ( started >= 0 )
  {
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(ppszPathOut[0], &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      do
      {
        if ( !(unsigned int)PathIsDotOrDotDotW(FindFileData.cFileName) )
          break;
        NextFileW = FindNextFileW(FirstFileW, &FindFileData);
      }
      while ( NextFileW );
      if ( NextFileW )
      {
        memset_0(&v14, 0, sizeof(v14));
        do
          v6 = FindNextFileW(FirstFileW, &v14);
        while ( v6 && (unsigned int)PathIsDotOrDotDotW(v14.cFileName) );
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 || v6 )
        {
          started = _StartDirectAutoPlay(a2);
        }
        else
        {
          v11 = 0LL;
          started = PathAllocCombine(a2, FindFileData.cFileName, 0, &v11);
          if ( started >= 0 )
          {
            v10 = 0;
            started = _IsAutoPlayType(a2, FindFileData.cFileName, &v10);
            if ( started >= 0 )
            {
              if ( v10 )
                v8 = _StartDirectAutoPlay(a2);
              else
                v8 = CAutoPlayDirect::_ExecutePathWithSite(v7, v11);
              started = v8;
            }
          }
          CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>((void **)&v11);
        }
      }
      FindClose(FirstFileW);
    }
  }
  CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>((void **)ppszPathOut);
  return (unsigned int)started;
}
