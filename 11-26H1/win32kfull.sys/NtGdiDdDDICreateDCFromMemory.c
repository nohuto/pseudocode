/*
 * XREFs of NtGdiDdDDICreateDCFromMemory
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJA@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?DxEngSelectPaletteToSurface@@YAPEAUHPALETTE__@@PEAU_SURFOBJ@@PEAU1@@Z
 *     ?DxEngSetPaletteState@@YAHPEAUHPALETTE__@@K_K@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     __security_check_cookie
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtGdiDdDDICreateDCFromMemory(char *Source)
{
  unsigned int v2; // r8d
  ULONG *v3; // r13
  int v4; // esi
  FLONG flBlue; // edi
  ULONG v6; // r15d
  FLONG flGreen; // r14d
  unsigned __int64 v8; // rcx
  int v9; // eax
  Gre::Base *v10; // rcx
  __int64 v11; // r12
  char v13; // si
  unsigned int v14; // esi
  char *v15; // r14
  FLONG v16; // r9d
  ULONG v17; // esi
  HPALETTE Palette; // rax
  Gre::Base *v19; // rdi
  SIZE_T v20; // r14
  struct Gre::Base::SESSION_GLOBALS *v21; // rsi
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 DisplayDC; // rax
  __int64 v25; // r9
  HSURF hsurf; // [rsp+30h] [rbp-5F8h] BYREF
  SIZE_T Length; // [rsp+38h] [rbp-5F0h]
  ULONG cColors[2]; // [rsp+40h] [rbp-5E8h]
  __int64 v29; // [rsp+48h] [rbp-5E0h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-5D8h]
  SIZEL sizl; // [rsp+58h] [rbp-5D0h]
  struct Gre::Base::SESSION_GLOBALS *v32[2]; // [rsp+60h] [rbp-5C8h] BYREF
  __int64 v33; // [rsp+70h] [rbp-5B8h] BYREF
  volatile void *Address[2]; // [rsp+78h] [rbp-5B0h] BYREF
  LONG lWidth[4]; // [rsp+88h] [rbp-5A0h]
  volatile void *Sourcea[2]; // [rsp+98h] [rbp-590h]
  __int64 v37; // [rsp+A8h] [rbp-580h]
  char *v38; // [rsp+B0h] [rbp-578h]
  _BYTE v39[32]; // [rsp+B8h] [rbp-570h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-550h]
  __int64 v41; // [rsp+E0h] [rbp-548h]
  _QWORD v42[8]; // [rsp+F0h] [rbp-538h] BYREF
  _BYTE v43[112]; // [rsp+130h] [rbp-4F8h] BYREF
  _BYTE v44[96]; // [rsp+1A0h] [rbp-488h] BYREF
  _BYTE Destination[1024]; // [rsp+200h] [rbp-428h] BYREF

  v38 = Source;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v44);
  v29 = 0LL;
  hsurf = 0LL;
  Length = 0LL;
  *(_OWORD *)Address = 0LL;
  *(_OWORD *)lWidth = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  v37 = 0LL;
  RtlCopyFromUser(Address, Source, 0x38uLL);
  sizl = (SIZEL)__PAIR64__(lWidth[0], HIDWORD(Address[1]));
  v2 = lWidth[0];
  if ( SHIDWORD(Address[1]) <= 0 || lWidth[0] <= 0 )
  {
    goto LABEL_14;
  }
  cColors[0] = 0;
  v3 = 0LL;
  switch ( LODWORD(Address[1]) )
  {
    case 0x14:
      v6 = 5;
      goto LABEL_28;
    case 0x15:
    case 0x16:
      v6 = 6;
LABEL_28:
      flGreen = 65280;
      flBlue = 255;
      v4 = 16711680;
      break;
    case 0x17:
      v4 = 63488;
      flBlue = 31;
      v6 = 4;
      flGreen = 2016;
      break;
    case 0x18:
    case 0x19:
      v4 = 31744;
      flBlue = 31;
      v6 = 4;
      flGreen = 992;
      break;
    case 0x29:
      v6 = 3;
      if ( Sourcea[0] )
      {
        RtlCopyFromUser(Destination, Sourcea[0], 0x400uLL);
        v3 = (ULONG *)Destination;
        v2 = lWidth[0];
      }
      else
      {
        v3 = (ULONG *)&unk_140377480;
      }
      cColors[0] = 256;
      v4 = 0;
      flGreen = 0;
      flBlue = 0;
      break;
    default:
      goto LABEL_14;
  }
  v8 = v2 * (unsigned __int64)(unsigned int)lWidth[1];
  v9 = -1;
  if ( v8 <= 0xFFFFFFFF )
  {
    v9 = v2 * lWidth[1];
  }
  LODWORD(Length) = v9;
  v30 = v8 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v8 > 0xFFFFFFFF )
  {
    goto LABEL_14;
  }
  ProbeForWrite(Address[0], Length, 4u);
  v11 = GrepSecureVirtualMemory((__int64)Address[0], Length, 4LL);
  v41 = v11;
  if ( !v11 )
  {
    goto LABEL_14;
  }
  v32[0] = Gre::Base::Globals(v10);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v33, (_QWORD *)v32[0]);
  DCOBJA::DCOBJA((DCOBJA *)v42, v32[0], *(__int64 *)&lWidth[2]);
  if ( !v42[0] )
  {
    GrepUnsecureVirtualMemory(v11);
    DCOBJA::~DCOBJA((DCOBJA *)v42);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v33);
LABEL_14:
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v44);
    return 3221225485LL;
  }
  Length = *(_QWORD *)(v42[0] + 48LL);
  v16 = v4;
  v17 = cColors[0];
  Palette = EngCreatePalette((unsigned int)(v6 > 3) + 1, cColors[0], v3, v16, flGreen, flBlue);
  v19 = (Gre::Base *)Palette;
  *(_QWORD *)cColors = Palette;
  if ( Palette )
  {
    v20 = Length;
    if ( v17 == 256 && !v3 )
    {
      DxEngSyncPaletteTableWithDevice((__int64)Palette, (struct PALETTE **)Length);
    }
    hsurf = (HSURF)EngCreateBitmap(sizl, lWidth[1], v6, 1u, (PVOID)Address[0]);
    DxEngSetPaletteState(v19);
    if ( hsurf )
    {
      v21 = v32[0];
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((__int64 *)v32, (_QWORD *)v32[0]);
      SURFREF::SURFREF((SURFREF *)v39);
      LOBYTE(v22) = 5;
      v23 = HmgShareLock((__int64)v21, (__int64)hsurf, v22, 16LL);
      v40 = v23;
      if ( v23 )
      {
        v13 = 1;
        DxEngSelectPaletteToSurface((struct _SURFOBJ *)(v23 + 24), (__int64)v19);
        *(_QWORD *)(v40 + 224) = v11;
        *(_DWORD *)(v40 + 112) |= 0x100000u;
        *(_DWORD *)(v40 + 112) |= 0x4000u;
        *(_DWORD *)(v40 + 112) |= 0x200u;
      }
      else
      {
        v13 = 0;
      }
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v39);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, (__int64)v32[0]);
      if ( v13 )
      {
        DisplayDC = GreCreateDisplayDC(v20, 1LL, 0LL);
        v29 = DisplayDC;
        if ( DisplayDC )
        {
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v43, DisplayDC);
          LOBYTE(v25) = 7;
          GrepSelectBitmap((__int64)v32, (__int64)v43, (__int64)hsurf, v25);
          GreSetBitmapOwner((__int64)hsurf, 2147483650LL);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v43);
        }
      }
    }
  }
  if ( v29 )
  {
    v14 = v30;
  }
  else
  {
    if ( hsurf )
    {
      EngDeleteSurface(hsurf);
      hsurf = 0LL;
    }
    else
    {
      GrepUnsecureVirtualMemory(v11);
    }
    v14 = -1073741801;
  }
  v15 = v38;
  RtlCopyToUser(v38 + 40, &v29, 8uLL);
  RtlCopyToUser(v15 + 48, &hsurf, 8uLL);
  if ( v19 )
  {
    EngDeletePalette((HPALETTE)v19);
  }
  DCOBJA::~DCOBJA((DCOBJA *)v42);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v33);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v44);
  return v14;
}
