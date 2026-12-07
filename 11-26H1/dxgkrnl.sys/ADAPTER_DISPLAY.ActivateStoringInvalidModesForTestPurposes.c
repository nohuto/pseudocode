/*
 * XREFs of ?ActivateStoringInvalidModesForTestPurposes@ADAPTER_DISPLAY@@QEAAJH@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::ActivateStoringInvalidModesForTestPurposes(ADAPTER_DISPLAY *this, int a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  SIZE_T v6; // rax
  PVOID v7; // rax
  __int64 i; // rbx
  void *v9; // rcx
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (ADAPTER_DISPLAY *)((char *)this + 296), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  v4 = *((_QWORD *)this + 43);
  if ( !a2 )
  {
    if ( v4 )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 24); i = (unsigned int)(i + 1) )
      {
        v9 = *(void **)(*((_QWORD *)this + 43) + 24 * i + 8);
        if ( v9 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
          *(_QWORD *)(*((_QWORD *)this + 43) + 24 * i + 8) = 0LL;
        }
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 43));
      *((_QWORD *)this + 43) = 0LL;
    }
    goto LABEL_14;
  }
  if ( !v4 )
  {
    v6 = 24LL * *((unsigned int *)this + 24);
    if ( !is_mul_ok(*((unsigned int *)this + 24), 0x18uLL) )
    {
      v6 = -1LL;
    }
    v7 = operator new[](v6, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 43) = v7;
    if ( !v7 )
    {
      WdLogSingleEntry1(6LL, (__int64)this);
      WdLogGlobalForLineNumber = 8930;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x: Out of memory allocating m_pCachedInvalidDisplayModeList",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      v5 = -1073741801;
      goto LABEL_15;
    }
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 8924;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid modes already activated.",
    8924LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v5 = -1073740008;
LABEL_15:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  return v5;
}
