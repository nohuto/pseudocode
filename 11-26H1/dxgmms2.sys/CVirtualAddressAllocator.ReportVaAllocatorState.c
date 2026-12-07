/*
 * XREFs of ?ReportVaAllocatorState@CVirtualAddressAllocator@@QEAAXXZ
 * Callers:
 *     ?ReportProcessStates@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?ReportState@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@@Z
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0ppxxxxxqxx_EtwWriteTransfer
 *     McTemplateK0pqxx_EtwWriteTransfer
 */

void __fastcall CVirtualAddressAllocator::ReportVaAllocatorState(CVirtualAddressAllocator *this)
{
  _QWORD *k; // rcx
  __int64 v3; // r8
  const struct DXGSHAREDRESOURCE *v4; // r9
  _QWORD *v5; // rax
  unsigned __int64 v6; // rbx
  unsigned int i; // ebp
  unsigned __int64 v8; // rdi
  _QWORD *j; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  _QWORD *m; // rax
  unsigned __int64 v13; // rax
  VIDMM_PAGE_DIRECTORY **v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 ProcessID; // rax
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+50h] [rbp-48h]
  _BYTE v20[32]; // [rsp+70h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v20, (struct _KTHREAD **)this + 8);
  if ( byte_14008C2C2 < 0 )
  {
    v15 = *((_QWORD *)this + 13);
    v16 = *(_QWORD *)(*((_QWORD *)this + 12) + 24LL);
    if ( v15 )
    {
      ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(v15 + 72));
    }
    else
    {
      ProcessID = 0LL;
    }
    McTemplateK0ppp_EtwWriteTransfer(v15, &ReportGpuVirtualAddressAllocator, v3, this, ProcessID, v16);
  }
  v5 = (_QWORD *)*((_QWORD *)this + 7);
  v6 = 0LL;
  while ( v5 )
  {
    v6 = (unsigned __int64)v5;
    v5 = (_QWORD *)*v5;
  }
  while ( v6 )
  {
    if ( byte_14008C2C2 < 0 )
    {
      LODWORD(v18) = *(_DWORD *)(v6 + 72);
      McTemplateK0pqxx_EtwWriteTransfer(
        (__int64)k,
        &ReportGpuVirtualAddressRange,
        v3,
        this,
        v18,
        *(_QWORD *)(v6 + 24),
        *(_QWORD *)(v6 + 32));
    }
    for ( i = 0; i < *(_DWORD *)(*((_QWORD *)this + 12) + 6952LL); ++i )
    {
      v8 = 0LL;
      for ( j = *(_QWORD **)(v6 + 24 * (i + 4LL)); j; j = (_QWORD *)*j )
      {
        v8 = (unsigned __int64)j;
      }
      while ( v8 )
      {
        if ( byte_14008C2C2 < 0 )
        {
          LODWORD(v19) = *(_DWORD *)(v8 + 64);
          McTemplateK0ppxxxxxqxx_EtwWriteTransfer(
            (__int64)j,
            &ReportGpuVirtualAddressRangeMapping,
            v3,
            this,
            *(_QWORD *)(v8 + 56),
            *(_QWORD *)(v8 + 72),
            *(_QWORD *)(v8 + 96),
            *(_QWORD *)(v8 + 104),
            *(_QWORD *)(v8 + 88),
            *(_QWORD *)(v8 + 80),
            v19,
            *(_QWORD *)(v8 + 112),
            *(_QWORD *)(v8 + 120));
        }
        j = *(_QWORD **)(v8 + 8);
        v11 = v8;
        if ( j )
        {
          v8 = *(_QWORD *)(v8 + 8);
          for ( j = (_QWORD *)*j; j; j = (_QWORD *)*j )
          {
            v8 = (unsigned __int64)j;
          }
        }
        else
        {
          while ( 1 )
          {
            v8 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !v8 || *(_QWORD *)v8 == v11 )
            {
              break;
            }
            v11 = v8;
          }
        }
      }
    }
    k = *(_QWORD **)(v6 + 8);
    v10 = v6;
    if ( k )
    {
      v6 = *(_QWORD *)(v6 + 8);
      for ( k = (_QWORD *)*k; k; k = (_QWORD *)*k )
      {
        v6 = (unsigned __int64)k;
      }
    }
    else
    {
      while ( 1 )
      {
        v6 = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v6 || *(_QWORD *)v6 == v10 )
        {
          break;
        }
        v10 = v6;
      }
    }
  }
  for ( m = (_QWORD *)*((_QWORD *)this + 6); m; m = (_QWORD *)*m )
  {
    v6 = (unsigned __int64)m;
  }
  while ( v6 )
  {
    if ( byte_14008C2C2 < 0 )
    {
      LODWORD(v18) = *(_DWORD *)(v6 + 72);
      McTemplateK0pqxx_EtwWriteTransfer(
        (__int64)k,
        &ReportGpuVirtualAddressRange,
        v3,
        this,
        v18,
        *(_QWORD *)(v6 + 24),
        *(_QWORD *)(v6 + 32));
    }
    k = *(_QWORD **)(v6 + 8);
    v13 = v6;
    if ( k )
    {
      v6 = *(_QWORD *)(v6 + 8);
      for ( k = (_QWORD *)*k; k; k = (_QWORD *)*k )
      {
        v6 = (unsigned __int64)k;
      }
    }
    else
    {
      while ( 1 )
      {
        v6 = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v6 || *(_QWORD *)v6 == v13 )
        {
          break;
        }
        v13 = v6;
      }
    }
  }
  v14 = (VIDMM_PAGE_DIRECTORY **)*((_QWORD *)this + 16);
  if ( v14 && *v14 )
  {
    VIDMM_PAGE_DIRECTORY::ReportState(*v14, this, v3, v4);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
}
