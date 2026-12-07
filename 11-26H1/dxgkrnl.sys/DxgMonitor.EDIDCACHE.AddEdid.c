/*
 * XREFs of ?AddEdid@EDIDCACHE@DxgMonitor@@UEAAXU_LUID@@IEPEBEW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callers:
 *     ?GetEdidForTarget@EDIDCACHE@DxgMonitor@@UEAAJU_LUID@@IEQEAEPEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?EDID_V1_GetPhysicalSize@@YAJKPEBEPEAI1@Z
 *     ?SetPhysicalDimensionOfInternalPanel@EDIDCACHE@DxgMonitor@@UEAAXJJE@Z
 *     ?WriteEdidToRegistry@EDIDCACHE@DxgMonitor@@CAXIPEBEW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 *     DxgkLogInternalTriageEvent
 *     memcmp
 */

void __fastcall DxgMonitor::EDIDCACHE::AddEdid(
        DxgMonitor::EDIDCACHE *this,
        struct _LUID a2,
        unsigned int a3,
        char a4,
        unsigned __int8 *Buf2,
        enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN a6)
{
  unsigned __int8 *v10; // rbp
  LONG HighPart; // r14d
  unsigned int i; // esi
  __int64 v13; // rcx
  enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN v14; // r14d
  unsigned int v15; // esi
  unsigned int j; // edx
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // rcx
  _BYTE v20[16]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+90h] [rbp+8h] BYREF
  struct _LUID v22; // [rsp+98h] [rbp+10h]

  v22 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (DxgMonitor::EDIDCACHE *)((char *)this + 616), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
  v10 = Buf2;
  if ( Buf2 )
  {
    HighPart = v22.HighPart;
    for ( i = 0; i < 4; ++i )
    {
      v13 = 152LL * i;
      if ( *(_DWORD *)((char *)this + v13 + 16) == a2.LowPart
        && *(_DWORD *)((char *)this + v13 + 20) == HighPart
        && *(_DWORD *)((char *)this + v13 + 24) == a3
        && !memcmp((char *)this + v13 + 32, v10, 0x80uLL) )
      {
        *((_QWORD *)this + 19 * (int)i + 1) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        goto LABEL_22;
      }
    }
  }
  v14 = a6;
  if ( a4 )
  {
    if ( a6 == D3DKMDT_MCO_MONITORDESCRIPTOR )
    {
      DxgMonitor::EDIDCACHE::WriteEdidToRegistry(a3, v10, D3DKMDT_MCO_MONITORDESCRIPTOR);
      v21 = 0;
      LODWORD(Buf2) = 0;
      if ( (int)EDID_V1_GetPhysicalSize(0x80u, v10, &v21, (unsigned int *)&Buf2) >= 0 )
      {
        DxgMonitor::EDIDCACHE::SetPhysicalDimensionOfInternalPanel(this, v21, (int)Buf2, 0);
      }
    }
  }
  v15 = 0;
  for ( j = 0; j < 4; ++j )
  {
    v17 = *((_QWORD *)this + 19 * j + 1);
    if ( !v17 )
    {
      goto LABEL_21;
    }
    v18 = j;
    if ( v17 >= *((_QWORD *)this + 19 * v15 + 1) )
    {
      v18 = v15;
    }
    v15 = v18;
  }
  j = v15;
LABEL_21:
  v19 = 152LL * j;
  *(struct _LUID *)((char *)this + v19 + 16) = a2;
  *(_DWORD *)((char *)this + v19 + 24) = a3;
  *(_DWORD *)((char *)this + v19 + 28) = v14;
  *(_QWORD *)((char *)this + v19 + 8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_OWORD *)((char *)this + v19 + 32) = *(_OWORD *)v10;
  *(_OWORD *)((char *)this + v19 + 48) = *((_OWORD *)v10 + 1);
  *(_OWORD *)((char *)this + v19 + 64) = *((_OWORD *)v10 + 2);
  *(_OWORD *)((char *)this + v19 + 80) = *((_OWORD *)v10 + 3);
  *(_OWORD *)((char *)this + v19 + 96) = *((_OWORD *)v10 + 4);
  *(_OWORD *)((char *)this + v19 + 112) = *((_OWORD *)v10 + 5);
  *(_OWORD *)((char *)this + v19 + 128) = *((_OWORD *)v10 + 6);
  *(_OWORD *)((char *)this + v19 + 144) = *((_OWORD *)v10 + 7);
LABEL_22:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
}
