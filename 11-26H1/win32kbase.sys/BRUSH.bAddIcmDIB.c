/*
 * XREFs of ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?hFindIcmDIB@BRUSH@@QEAAPEAUHBITMAP__@@PEAX@Z
 *     ?vInc_cRef@SURFACE@@QEAAXXZ
 *     PALLOCNOZ
 */

__int64 __fastcall BRUSH::bAddIcmDIB(BRUSH *this, void *a2, HSURF a3)
{
  unsigned int v6; // ebx
  __int64 v8; // r8
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  _FAST_MUTEX **v11; // rbx
  int *v12[4]; // [rsp+20h] [rbp-38h] BYREF
  SURFACE *v13; // [rsp+40h] [rbp-18h]

  v6 = 0;
  if ( BRUSH::hFindIcmDIB(this, a2) )
  {
    return 0LL;
  }
  SURFREF::SURFREF((SURFREF *)v12, a3);
  if ( v13 )
  {
    v9 = (_QWORD *)PALLOCNOZ(0x18uLL, 1818518087LL, v8);
    if ( v9 )
    {
      SURFACE::vInc_cRef(v13);
      *v9 = a2;
      v9[1] = a3;
      v10 = *((_QWORD *)this + 11);
      v9[2] = v10;
      v11 = *(_FAST_MUTEX ***)(W32GetSessionState(v10) + 88);
      KeAcquireGuardedMutex(*v11 + 26);
      *((_QWORD *)this + 11) = v9;
      KeReleaseGuardedMutex(*v11 + 26);
      v6 = 1;
    }
  }
  SURFREF::~SURFREF(v12);
  return v6;
}
