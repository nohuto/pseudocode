/*
 * XREFs of ?vGarbageCollectObjects@@YAXXZ
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 * Callees:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     HmgNextGarbageCollectible
 */

void __fastcall vGarbageCollectObjects(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edi
  char v6; // [rsp+30h] [rbp+10h] BYREF
  struct HOBJ__ *v7; // [rsp+38h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( *(_DWORD *)(v2 + 1844) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v1);
    if ( !CurrentProcessWin32Process
      || !*(_QWORD *)CurrentProcessWin32Process
      || *(_DWORD *)(CurrentProcessWin32Process + 64) )
    {
      v7 = 0LL;
      v4 = 0;
      v6 = 30;
      while ( 1 )
      {
        v5 = HmgNextGarbageCollectible(v4, &v7, &v6);
        if ( !v5 )
        {
          break;
        }
        switch ( v6 )
        {
          case 1:
            vGarbageCollectObject<DCOBJA>((struct Gre::Base::SESSION_GLOBALS *)v2, (unsigned int)v7);
            break;
          case 5:
            vGarbageCollectObject<SURFREFGC>(v2, (unsigned int)v7);
            break;
          case 7:
            vGarbageCollectObject<EPATHOBJGC>(v2, (unsigned int)v7);
            break;
          case 8:
            vGarbageCollectObject<XEPALOBJ2>((struct Gre::Base::SESSION_GLOBALS *)v2, (unsigned int)v7);
            break;
          case 9:
            vGarbageCollectObject<COLORSPACEGC>(v2, (unsigned int)v7);
            break;
          case 16:
            vGarbageCollectObject<BRUSHSELOBJGC>((struct Gre::Base::SESSION_GLOBALS *)v2, (unsigned int)v7);
            break;
        }
        v4 = v5;
      }
    }
  }
}
