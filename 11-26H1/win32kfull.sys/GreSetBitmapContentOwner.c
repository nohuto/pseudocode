/*
 * XREFs of GreSetBitmapContentOwner
 * Callers:
 *     ChangeWindowBitmapOwner
 *     CreateOrGetRedirectionBitmap
 *     GreSetLWContentOwner
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 */

__int64 __fastcall GreSetBitmapContentOwner(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // edx
  _BYTE v11[32]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF

  v6 = 0;
  if ( (unsigned int)GreSetBitmapOwner(a1, 0LL) )
  {
    SURFREF::SURFREF((SURFREF *)v11, a1);
    v7 = v12;
    if ( v12 && (*(_DWORD *)(v12 + 112) & 0x800) != 0 )
    {
      v8 = 0LL;
      if ( v12 != -24 )
      {
        v9 = *(_DWORD *)(v12 + 112);
        if ( ((v9 & 0x4000) != 0 || v9 < 0) && (v9 & 0x200) == 0 )
        {
          v8 = v12;
          GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v12 + 48));
          v7 = v12;
        }
      }
      W32PIDLOCK::vLockSingleThread(v7 + 272);
      v13 = *(_QWORD *)(v12 + 48);
      PDEVOBJ::vSync((__int64)&v13, (v12 + 24) & -(__int64)(v12 != 0), 0LL, 2LL);
      if ( a2 != -1 )
      {
        *(_QWORD *)(v12 + 648) = a2;
      }
      *(_DWORD *)(v12 + 656) = a3;
      W32PIDLOCK::vUnlockSingleThread(v12 + 272);
      v6 = 1;
      if ( a3 && (unsigned int)SURFACE::Map(v12) <= 1 )
      {
        SURFACE::bUnMap(v12);
      }
      if ( v8 )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v8 + 48));
      }
    }
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v11);
  }
  return v6;
}
