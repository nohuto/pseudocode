/*
 * XREFs of ?Initialize@DDAMetaData@@QEAAHII@Z
 * Callers:
 *     ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DDAMetaData::Initialize(DDAMetaData *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  if ( *((_DWORD *)this + 5) < 0x10u || *((_DWORD *)this + 10) < 4u )
  {
    return 0LL;
  }
  v2 = operator new(0x10uLL, 0x674D444Fu, POOL_FLAG_PAGED);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    AUTOEXPANDALLOCATION::GetBuffer((AUTOEXPANDALLOCATION *)v2, 0x124u, 0);
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 4) = v3;
  if ( !v3 || !*v3 )
  {
    return 0LL;
  }
  v4 = operator new(0x10uLL, 0x674D444Fu, POOL_FLAG_PAGED);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    AUTOEXPANDALLOCATION::GetBuffer((AUTOEXPANDALLOCATION *)v4, 0x60u, 0);
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)this + 6) = v5;
  if ( !v5 || !*v5 )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 264;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Could not get Win32k functions!!",
      264LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  return 1LL;
}
