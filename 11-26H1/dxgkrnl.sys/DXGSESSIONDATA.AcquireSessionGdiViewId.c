/*
 * XREFs of ?AcquireSessionGdiViewId@DXGSESSIONDATA@@QEAAJPEAK@Z
 * Callers:
 *     DxgkAcquireGdiViewIds
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXGSESSIONDATA::AcquireSessionGdiViewId(DXGSESSIONDATA *this, unsigned int *a2)
{
  signed __int32 v2; // eax
  signed __int32 v5; // esi
  signed __int32 v6; // r15d
  unsigned int v7; // ecx
  unsigned __int64 v8; // rcx
  SIZE_T v9; // rax
  PVOID v10; // rax
  PVOID v11; // rbp
  const void *v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-68h]
  _BYTE v15[56]; // [rsp+50h] [rbp-38h] BYREF

  v2 = DXGSESSIONDATA::s_GlobalGdiViewId;
  do
  {
    if ( v2 == -2 )
    {
      WdLogSingleEntry1(2LL, -1073741756LL);
      WdLogGlobalForLineNumber = 4852;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Exceeded the maximun GDI view ID, returning 0x%I64x.",
        -1073741756LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225540LL;
    }
    v5 = v2 + 1;
    v6 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)&DXGSESSIONDATA::s_GlobalGdiViewId, v2 + 1, v2);
  }
  while ( v2 != v6 );
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (DXGSESSIONDATA *)((char *)this + 19120), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
  v7 = *((_DWORD *)this + 4794);
  if ( *((_DWORD *)this + 4792) + *((_DWORD *)this + 4793) >= v7 )
  {
    if ( v7 )
    {
      v8 = 2 * v7;
    }
    else
    {
      v8 = 16LL;
    }
    *((_DWORD *)this + 4794) = v8;
    v9 = 4 * v8;
    if ( !is_mul_ok(v8, 4uLL) )
    {
      v9 = -1LL;
    }
    v10 = operator new[](v9, 0x4B677844u, POOL_FLAG_PAGED);
    v11 = v10;
    if ( !v10 )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)&DXGSESSIONDATA::s_GlobalGdiViewId, v6, v5);
      WdLogSingleEntry1(6LL, *(unsigned int *)this);
      v14 = *(unsigned int *)this;
      WdLogGlobalForLineNumber = 4887;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Unable to allocate GDI View ID buffer for session 0x%I64x",
        v14,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
      return 3221225495LL;
    }
    v13 = (const void *)*((_QWORD *)this + 2398);
    if ( v13 )
    {
      memmove(v10, v13, 4LL * (unsigned int)(*((_DWORD *)this + 4792) + *((_DWORD *)this + 4793)));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 2398));
    }
    *((_QWORD *)this + 2398) = v11;
  }
  *(_DWORD *)(*((_QWORD *)this + 2398) + 4LL * (unsigned int)(*((_DWORD *)this + 4792) + (*((_DWORD *)this + 4793))++)) = v5;
  *a2 = v5;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
  return 0LL;
}
