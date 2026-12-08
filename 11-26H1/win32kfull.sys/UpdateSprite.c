/*
 * XREFs of UpdateSprite
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     _SetLayeredWindowAttributes
 *     OffsetWindow
 *     UnsetLayeredWindow
 *     UpdateSpriteArea
 *     xxxCompositedPaint
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?InitializeMiniWinInfo@@YAXQEBUtagWND@@PEAUtagMINIWINDOWINFO@@@Z
 *     __security_check_cookie
 *     IsWindowContentProtected
 *     memset_0
 */

__int64 __fastcall UpdateSprite(
        HDEV a1,
        struct tagWND *a2,
        __int64 a3,
        HDC a4,
        struct tagPOINT *a5,
        struct tagSIZE *a6,
        HDC a7,
        struct tagPOINT *a8,
        unsigned int a9,
        struct _BLENDFUNCTION *a10,
        unsigned int a11,
        struct tagRECT *a12)
{
  unsigned int v15; // esi
  __int64 v16; // rdx
  int v17; // eax
  Gre::Base *v18; // rcx
  HWND v19; // r15
  int v20; // r14d
  Gre::Base *v21; // rcx
  struct Gre::Base::SESSION_GLOBALS *v22; // rax
  int updated; // ebx
  __int64 v25; // [rsp+A0h] [rbp-60h] BYREF
  int v26; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  __int128 v29; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v30[2]; // [rsp+E0h] [rbp-20h] BYREF
  HDC v31; // [rsp+100h] [rbp+0h]
  __int16 v32; // [rsp+108h] [rbp+8h]
  __int64 v33; // [rsp+110h] [rbp+10h] BYREF
  int v34; // [rsp+118h] [rbp+18h]
  struct Gre::Base::SESSION_GLOBALS *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  __int128 v37; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v38[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v39; // [rsp+170h] [rbp+70h]
  __int16 v40; // [rsp+178h] [rbp+78h]
  _BYTE v41[144]; // [rsp+180h] [rbp+80h] BYREF

  memset_0(v41, 0, 0x88uLL);
  InitializeMiniWinInfo(a2, (struct tagMINIWINDOWINFO *)v41);
  v15 = 0;
  if ( (unsigned int)IsWindowContentProtected((__int64)a2, v16) )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 456LL) + 56LL);
  }
  v17 = IsWindowDesktopComposed((__int64)a2);
  v19 = *(HWND *)a2;
  v20 = v17;
  if ( a4 == a7 && a4 )
  {
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)&v25, a4);
    updated = GrepUpdateSprite(
                a1,
                v19,
                0LL,
                (struct OPTAPIDCOBJ *)&v25,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v25,
                a8,
                a9,
                a10,
                a11,
                a12,
                (struct tagMINIWINDOWINFO *)v41,
                v20,
                0,
                v15);
    v25 &= -(__int64)((_BYTE)v32 != 0);
  }
  else
  {
    v27 = Gre::Base::Globals(v18);
    v28 = 0LL;
    v25 = 0LL;
    v26 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v29);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v30);
    v31 = a4;
    v32 = 1;
    v22 = Gre::Base::Globals(v21);
    v36 = 0LL;
    v35 = v22;
    v33 = 0LL;
    v34 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v37);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v38);
    v39 = (__int64)a7;
    v40 = 1;
    updated = GrepUpdateSprite(
                a1,
                v19,
                0LL,
                (struct OPTAPIDCOBJ *)&v25,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v33,
                a8,
                a9,
                a10,
                a11,
                a12,
                (struct tagMINIWINDOWINFO *)v41,
                v20,
                0,
                v15);
    v33 &= -(__int64)((_BYTE)v40 != 0);
    PopThreadGuardedObject((__int64)v38);
    DCOBJ::~DCOBJ((DCOBJ *)&v33);
    v25 &= -(__int64)((_BYTE)v32 != 0);
  }
  PopThreadGuardedObject((__int64)v30);
  DCOBJ::~DCOBJ((DCOBJ *)&v25);
  return updated == 0 ? 0x803F0001 : 0;
}
