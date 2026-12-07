/*
 * XREFs of ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N5@Z
 * Callers:
 *     ?DrtTestSignalEventCb@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?DxgkpDriverKnownEscape@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXIPEAEPEAPEAVDXGSYNCOBJECT@@@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     DxgkSignalSynchronizationObjectFromGpuByReference
 * Callees:
 *     ??1DXGADAPTERSYNCOBJECT@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N4@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECT::GetDxgAdapterSyncObject(
        DXGSYNCOBJECT *this,
        struct ADAPTER_RENDER *a2,
        struct DXGADAPTERSYNCOBJECT **a3,
        struct VIDMM_DEVICE **a4,
        struct DXGPAGINGQUEUE *a5,
        unsigned __int8 *a6,
        unsigned int a7,
        bool a8,
        bool a9)
{
  struct DXGADAPTERSYNCOBJECT *v10; // rcx
  struct ADAPTER_RENDER *v14; // r8
  __int64 result; // rax
  struct DXGADAPTERSYNCOBJECT *v16; // rax
  int v17; // ebp
  struct DXGADAPTERSYNCOBJECT *v18; // r14
  POOL_FLAGS v19; // r8
  char *v20; // rax
  __int64 v21; // [rsp+28h] [rbp-50h]

  *a3 = 0LL;
  v10 = (DXGSYNCOBJECT *)((char *)this + 440);
  if ( (*((_DWORD *)this + 106) & 4) != 0 )
  {
    v16 = *(struct DXGADAPTERSYNCOBJECT **)v10;
    v17 = 0;
    while ( 1 )
    {
      if ( v16 == v10 )
      {
        v18 = 0LL;
        goto LABEL_16;
      }
      v18 = (struct DXGADAPTERSYNCOBJECT *)((char *)v16 - 152);
      if ( !a2 || *((struct ADAPTER_RENDER **)v16 - 17) == a2 )
      {
        break;
      }
      v16 = *(struct DXGADAPTERSYNCOBJECT **)v16;
    }
    if ( v16 != (struct DXGADAPTERSYNCOBJECT *)152 )
    {
LABEL_12:
      *a3 = v18;
      return (unsigned int)v17;
    }
LABEL_16:
    if ( !a2 )
    {
      goto LABEL_12;
    }
    if ( *((_DWORD *)this + 105) == 7 && !a9 || (v19 = POOL_FLAG_PAGED, a8) )
    {
      v19 = POOL_FLAG_NON_PAGED;
    }
    v20 = (char *)operator new(0xB0uLL, 0x4B677844u, v19);
    v18 = (struct DXGADAPTERSYNCOBJECT *)v20;
    if ( v20 )
    {
      *((_QWORD *)v20 + 2) = a2;
      *(_OWORD *)v20 = 0LL;
      *((_WORD *)v20 + 12) = 0;
      v20[26] = 0;
      *((_QWORD *)v20 + 4) = 0LL;
      *((_QWORD *)v20 + 15) = 0LL;
      *((_QWORD *)v20 + 16) = 0LL;
      *((_QWORD *)v20 + 17) = 0LL;
      *((_DWORD *)v20 + 36) = 0;
      *((_QWORD *)v20 + 21) = this;
      *(_OWORD *)(v20 + 152) = 0LL;
      v17 = DXGADAPTERSYNCOBJECT::InitializeAdapterObject((DXGADAPTERSYNCOBJECT *)v20, this, a4, a5, a6, a7, a8, a9);
      if ( v17 >= 0 )
      {
        goto LABEL_12;
      }
      DXGADAPTERSYNCOBJECT::~DXGADAPTERSYNCOBJECT(v18);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v18);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
    return (unsigned int)v17;
  }
  else if ( a2 && (v14 = (struct ADAPTER_RENDER *)*((_QWORD *)this + 57), v14 != a2) )
  {
    WdLogSingleEntry4(2LL, (__int64)this, (__int64)v14, (__int64)a2, -1073741811LL);
    v21 = *((_QWORD *)this + 57);
    WdLogGlobalForLineNumber = 2627;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Mismatch RenderCore with 0x%I64x (0x%I64x vs 0x%I64x), returning 0x%I64x",
      (__int64)this,
      v21,
      (__int64)a2,
      -1073741811LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    if ( !this )
    {
      v10 = 0LL;
    }
    result = 0LL;
    *a3 = v10;
  }
  return result;
}
