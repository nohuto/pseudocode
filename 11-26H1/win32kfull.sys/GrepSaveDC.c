/*
 * XREFs of ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     GreSaveDC
 *     NtGdiSaveDC
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0N@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bSavePath@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vInc_cRef@SURFACE@@QEAAXXZ
 *     ?vRestorePath@@YAXAEAVXDCOBJ@@J@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     ?W32PidDCOwner@XDCOBJ@@QEAAKXZ
 */

__int64 __fastcall GrepSaveDC(struct XDCOBJ *a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 v5; // rdx
  int v6; // r14d
  int v7; // r15d
  struct XDCOBJ *v8; // r14
  __int64 v9; // r12
  unsigned int v10; // r14d
  SURFACE *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h]
  _QWORD v16[4]; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+50h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v3 = 0;
  if ( !a2 && !(unsigned int)XDCOBJ::W32PidDCOwner(a1) )
  {
    EngSetLastError(6u);
    return v3;
  }
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v6 = *(_DWORD *)(v5 + 152);
  if ( (v6 & 0x1000) != 0 )
  {
    GreDCSelectBrush(*(_QWORD *)a1, *(_QWORD *)(v5 + 160));
  }
  if ( (v6 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 168LL));
  }
  v18 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  if ( (*(_DWORD *)(v18 + 40) & 1) != 0 )
  {
    GrepLockVisRgn((struct Gre::Base::SESSION_GLOBALS *)v2);
  }
  v19 = *(_QWORD *)v2 + 312LL;
  GreAcquireSemaphoreCommon<13,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v19);
  v7 = *(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x800;
  if ( v7 )
  {
    DC::bMakeInfoDC(*(_QWORD *)a1, 0LL);
  }
  DCMEMOBJ::DCMEMOBJ((__int64)v16, (__int64)a1);
  if ( v16[0] )
  {
    *(_DWORD *)(v16[0] + 36LL) |= 0x2000000u;
    PDEVOBJ::vReferencePdev((__int64)&v18, v2);
    v8 = a1;
    v9 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
    *(_QWORD *)(*(_QWORD *)a1 + 112LL) = *(_QWORD *)v16[0];
    if ( (unsigned int)bSavePath(a1) )
    {
      v10 = *(_DWORD *)(v16[0] + 104LL);
      if ( (unsigned int)bSaveRegion(a1, v10 + 1) )
      {
        LODWORD(v15) = 0;
        if ( (unsigned int)GrepSetDCOwnerEx(v2, *(_QWORD *)v16[0], 2147483666LL, 0LL, v15) )
        {
          v17 = 1;
          PDEVOBJ::vUnreferencePdev((__int64)&v18, v2);
          if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0 )
          {
            *(_DWORD *)(v16[0] + 36LL) |= 0x4000u;
          }
          v11 = *(SURFACE **)(v16[0] + 496LL);
          if ( v11 )
          {
            v12 = *((_DWORD *)v11 + 28);
            if ( (v12 & 0x800) != 0 )
            {
              INC_SHARE_REF_CNT(v2, *(_QWORD *)(v16[0] + 496LL));
            }
            else if ( v12 >= 0 )
            {
              SURFACE::vInc_cRef(v11);
            }
          }
          INC_SHARE_REF_CNT(v2, *(_QWORD *)(*(_QWORD *)a1 + 136LL));
          INC_SHARE_REF_CNT(v2, *(_QWORD *)(*(_QWORD *)a1 + 144LL));
          INC_SHARE_REF_CNT(v2, *(_QWORD *)(*(_QWORD *)a1 + 152LL));
          INC_SHARE_REF_CNT(v2, *(_QWORD *)(*(_QWORD *)a1 + 96LL));
          v13 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
          if ( v13 != *(_QWORD *)(v2 + 3872) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v13 + 56));
          }
          v3 = *(_DWORD *)(*(_QWORD *)a1 + 104LL);
          *(_DWORD *)(*(_QWORD *)a1 + 104LL) = v3 + 1;
          goto LABEL_28;
        }
        vRestoreRegion((__int64)a1, v10);
      }
      v8 = a1;
      vRestorePath(a1);
    }
    if ( v8 )
    {
      *(_QWORD *)(*(_QWORD *)v8 + 112LL) = v9;
    }
    goto LABEL_28;
  }
  EngSetLastError(8u);
LABEL_28:
  DCMEMOBJ::~DCMEMOBJ((__int64)v16);
  if ( v7 )
  {
    DC::bMakeInfoDC(*(_QWORD *)a1, 1LL);
  }
  if ( (*(_DWORD *)(v18 + 40) & 1) != 0 )
  {
    GrepUnlockVisRgn((struct Gre::Base::SESSION_GLOBALS *)v2);
  }
  SEMOBJ<13>::vUnlock(&v19);
  return v3;
}
