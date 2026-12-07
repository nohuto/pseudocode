/*
 * XREFs of ?ContainsTarget@DXGDISPLAYMANAGEROBJECT@@QEAA_NU_LUID@@I@Z
 * Callers:
 *     ?GetOwnedSourceAndPixelFormatFromTarget@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAIAEAW4_D3DDDIFORMAT@@AEAW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@@Z
 *     DxgkDispMgrIsTargetOwned
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGTARGETENTRY@@QEAA@U_LUID@@I@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGTARGETENTRY@@UEAA@XZ
 *     ??9DXGTARGETENTRY@@QEBA_NAEBV0@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

char __fastcall DXGDISPLAYMANAGEROBJECT::ContainsTarget(DXGDISPLAYMANAGEROBJECT *this, struct _LUID a2, int a3)
{
  _QWORD *v6; // rsi
  _DWORD *v7; // r8
  __int64 v8; // r8
  char v9; // bl
  _QWORD *v11; // rcx
  _BYTE v12[16]; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v13[24]; // [rsp+30h] [rbp-68h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (DXGDISPLAYMANAGEROBJECT *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  DXGTARGETENTRY::DXGTARGETENTRY((DXGTARGETENTRY *)v13, a2, a3);
  v6 = (_QWORD *)((char *)this + 104);
  v7 = 0LL;
  if ( (_QWORD *)*v6 != v6 )
  {
    v7 = (_DWORD *)(*v6 - 8LL);
  }
  while ( v7 )
  {
    if ( !DXGTARGETENTRY::operator!=(v7, v13) )
    {
      v9 = 1;
      goto LABEL_6;
    }
    v11 = *(_QWORD **)(v8 + 8);
    v7 = v11 - 1;
    if ( v11 == v6 )
    {
      v7 = 0LL;
    }
  }
  v9 = 0;
LABEL_6:
  DXGTARGETENTRY::~DXGTARGETENTRY((DXGTARGETENTRY *)v13);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  return v9;
}
