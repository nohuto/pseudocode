/*
 * XREFs of ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     DxgkCreateContext
 *     DxgkCreateLightweightDeviceAndContext
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXT@@QEAA@PEAVDXGDEVICE@@IIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGCONTEXT@@QEAAPEAXI@Z
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::CreateContext(
        DXGDEVICE *this,
        struct DXGCONTEXT **a2,
        int a3,
        unsigned int a4,
        struct _D3DDDI_CREATECONTEXTFLAGS a5,
        void *a6,
        unsigned int a7,
        enum _D3DKMT_CLIENTHINT a8,
        char a9)
{
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  DXGCONTEXT *v16; // rax
  DXGCONTEXT *v17; // rax
  struct DXGCONTEXT *v18; // rbx
  int v19; // edi
  struct DXGCONTEXT **v21; // rax
  __int64 v22; // rcx
  _BYTE v23[88]; // [rsp+50h] [rbp-58h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1927;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppContext != NULL", 1927LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1928;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 1928LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1929;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1929LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGPROCESS::GetCurrent(v14, v13) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1935;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 1935LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a2 = 0LL;
  v15 = 1;
  if ( a4 )
  {
    v15 = a4;
  }
  v16 = (DXGCONTEXT *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x1F0uLL);
  if ( v16 && (v17 = DXGCONTEXT::DXGCONTEXT(v16, this, a3, v15, a5, a8, a9), (v18 = v17) != 0LL) )
  {
    v19 = DXGCONTEXT::Initialize(v17, a6, a7);
    if ( v19 >= 0 )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v23, (struct _KTHREAD **)this + 50);
      v21 = (struct DXGCONTEXT **)((char *)this + 496);
      v22 = *((_QWORD *)this + 62);
      if ( *(DXGDEVICE **)(v22 + 8) != (DXGDEVICE *)((char *)this + 496) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v18 = v22;
      *((_QWORD *)v18 + 1) = v21;
      *(_QWORD *)(v22 + 8) = v18;
      *v21 = v18;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
      *a2 = v18;
      _InterlockedIncrement64((volatile signed __int64 *)this + 8);
    }
    else
    {
      DXGCONTEXT::DestroyContext(v18, 0LL);
      DXGCONTEXT::`scalar deleting destructor'(v18);
    }
  }
  else
  {
    v19 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1964;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGCONTEXT class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v19;
}
