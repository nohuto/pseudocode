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
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  Gre::Base *v20; // rcx
  HWND v21; // r15
  int v22; // r14d
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rax
  int updated; // ebx
  __int64 v27; // [rsp+A0h] [rbp-60h] BYREF
  int v28; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  __int128 v31; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v32[2]; // [rsp+E0h] [rbp-20h] BYREF
  HDC v33; // [rsp+100h] [rbp+0h]
  __int16 v34; // [rsp+108h] [rbp+8h]
  __int64 v35; // [rsp+110h] [rbp+10h] BYREF
  int v36; // [rsp+118h] [rbp+18h]
  struct Gre::Base::SESSION_GLOBALS *v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]
  __int128 v39; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v40[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v41; // [rsp+170h] [rbp+70h]
  __int16 v42; // [rsp+178h] [rbp+78h]
  _BYTE v43[144]; // [rsp+180h] [rbp+80h] BYREF

  memset_0(v43, 0, 0x88uLL);
  InitializeMiniWinInfo(a2, (struct tagMINIWINDOWINFO *)v43);
  v15 = 0;
  if ( (unsigned int)IsWindowContentProtected((__int64)a2, v16, v17, v18) )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 456LL) + 56LL);
  }
  v19 = IsWindowDesktopComposed((__int64)a2);
  v21 = *(HWND *)a2;
  v22 = v19;
  if ( a4 == a7 && a4 )
  {
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)&v27, a4);
    updated = GrepUpdateSprite(
                a1,
                v21,
                0LL,
                (struct OPTAPIDCOBJ *)&v27,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v27,
                a8,
                a9,
                a10,
                a11,
                a12,
                (struct tagMINIWINDOWINFO *)v43,
                v22,
                0,
                v15);
    v27 &= -(__int64)((_BYTE)v34 != 0);
  }
  else
  {
    v29 = Gre::Base::Globals(v20);
    v30 = 0LL;
    v27 = 0LL;
    v28 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v31);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v32);
    v33 = a4;
    v34 = 1;
    v24 = Gre::Base::Globals(v23);
    v38 = 0LL;
    v37 = v24;
    v35 = 0LL;
    v36 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v39);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v40);
    v41 = (__int64)a7;
    v42 = 1;
    updated = GrepUpdateSprite(
                a1,
                v21,
                0LL,
                (struct OPTAPIDCOBJ *)&v27,
                a5,
                a6,
                (struct OPTAPIDCOBJ *)&v35,
                a8,
                a9,
                a10,
                a11,
                a12,
                (struct tagMINIWINDOWINFO *)v43,
                v22,
                0,
                v15);
    v35 &= -(__int64)((_BYTE)v42 != 0);
    PopThreadGuardedObject((__int64)v40);
    DCOBJ::~DCOBJ((DCOBJ *)&v35);
    v27 &= -(__int64)((_BYTE)v34 != 0);
  }
  PopThreadGuardedObject((__int64)v32);
  DCOBJ::~DCOBJ((DCOBJ *)&v27);
  return updated == 0 ? 0x803F0001 : 0;
}
