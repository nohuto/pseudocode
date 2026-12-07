/*
 * XREFs of ?vSpDwmMigrateSpriteLSurfReference@@YAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@PEAVSURFACE@@1@Z
 * Callers:
 *     vSpDwmMigrateSpriteLSurfReferenceWrap
 * Callees:
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     DwmAsyncUpdateSprite
 */

void __fastcall vSpDwmMigrateSpriteLSurfReference(
        _QWORD *a1,
        struct SFMLOGICALSURFACE *a2,
        struct SURFACE *a3,
        int **a4)
{
  __int64 v4; // rdi
  int v9; // r12d
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  Gre::Base *v12; // rcx
  __int64 v13; // r8
  HDEV v14; // rdx
  DWMSPRITE *v15; // r13
  HDEV v16; // rdx
  Gre::Base *v17; // rcx
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  __int64 v19; // r9
  int *v20; // rcx
  int v21; // ecx
  __int64 v22; // rsi
  int v23; // r14d
  int v24; // eax
  int v25; // edi
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // r14d
  void *v30; // rax
  DWMSPRITE *v31; // rax
  __int64 v32; // [rsp+60h] [rbp-9h]
  _OWORD v33[2]; // [rsp+68h] [rbp-1h] BYREF
  DWMSPRITE *v34; // [rsp+88h] [rbp+1Fh]
  int *v35; // [rsp+D8h] [rbp+6Fh] BYREF
  int v36; // [rsp+E0h] [rbp+77h]

  v4 = *((_QWORD *)a2 + 37);
  v32 = v4;
  memset(v33, 0, sizeof(v33));
  v9 = 0;
  PushThreadGuardedObject(
    (__int64)v33,
    (__int64)v33,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v34 = 0LL;
  v11 = Gre::Base::Globals(v10);
  if ( v4 )
  {
    LOBYTE(v13) = 15;
    v34 = (DWMSPRITE *)HmgLock((__int64)v11, v4, v13, 0LL);
  }
  Gre::Base::Globals(v12);
  v15 = v34;
  if ( v34 )
  {
    DWMSPRITE::SetLogicalSurface(v34, v14, 0LL);
    DWMSPRITE::SetLogicalSurface(v15, v16, (struct SFMLOGICALSURFACE *)a4);
    SFMLOGICALSURFACE::SetShape(a2, a1, 0LL);
    SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)a4, a1, (struct _SURFOBJ *)((char *)a3 + 24));
    if ( a4[16] )
    {
      v35 = a4[16];
      RGNOBJ::vSet((__int64)&v35);
      *((_DWORD *)a4 + 63) &= ~2u;
    }
    *((_DWORD *)a4 + 63) |= 8u;
    v18 = Gre::Base::Globals(v17);
    SFMLOGICALSURFACE::StartSfmStateTracking(
      (SFMLOGICALSURFACE *)a4,
      (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1,
      *((struct SfmState **)v18 + 543));
    v20 = a4[23];
    if ( v20 )
    {
      v36 = v20[8];
      LODWORD(v35) = v20[9];
      if ( (v20[23] & 1) != 0 )
      {
        v9 = 2;
      }
      else if ( (v20[22] & 0x800) != 0 )
      {
        v9 = 1;
      }
    }
    else
    {
      v36 = 0;
      LODWORD(v35) = 0;
    }
    v21 = *((_DWORD *)v15 + 36);
    v22 = *((_QWORD *)v15 + 13);
    v23 = 4 * (v21 & 0xE);
    v24 = v21 & 0x40;
    *((_QWORD *)v15 + 13) = 0LL;
    v25 = *((_DWORD *)v15 + 31);
    v26 = (__int64)*a4;
    v27 = v21 & 1;
    v28 = *((_DWORD *)a4 + 63) & 0xC;
    v29 = v28 | v27 | (2 * (*((_DWORD *)a4 + 63) & 1 | v24 | v23));
    v30 = (void *)UserReferenceDwmApiPort(v27, v28, 1LL, v19);
    DwmAsyncUpdateSprite(v30, v32, v26, v29, (__int64)v15 + 72, 0LL, v9, v36, (int)v35, v25 >= 1, v22);
    v31 = v34;
    *((_DWORD *)a4 + 63) &= ~8u;
    if ( v31 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)v31 + 6);
    }
  }
  v34 = 0LL;
  PopThreadGuardedObject((__int64)v33);
}
