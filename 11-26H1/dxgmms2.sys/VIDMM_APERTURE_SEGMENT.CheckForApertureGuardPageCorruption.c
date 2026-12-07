/*
 * XREFs of ?CheckForApertureGuardPageCorruption@VIDMM_APERTURE_SEGMENT@@QEBAJPEAPEAK_N@Z
 * Callers:
 *     ?VidMmCheckForApertureGuardPageCorruption@@YAJPEBUVIDMM_SEGMENT_BASE@@PEAPEAK_N@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::CheckForApertureGuardPageCorruption(
        VIDMM_APERTURE_SEGMENT *this,
        unsigned int **a2,
        char a3)
{
  unsigned int *v3; // rax
  unsigned int *v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  _DWORD *v12; // rdi
  __int64 j; // rcx
  __int64 result; // rax
  unsigned int i; // eax
  __int64 v16; // rcx
  __int64 v17; // r8

  v3 = (unsigned int *)*((_QWORD *)this + 66);
  v5 = v3;
  if ( !a3 || !dword_14008C344 )
  {
    for ( i = 0; i < 0x400; ++i )
    {
      if ( *v5 != 1685217607 )
      {
        goto LABEL_19;
      }
      ++v5;
    }
    return 0LL;
  }
  if ( *v3 == 1685217607 )
  {
    v5 = v3 + 1023;
    if ( v3[1023] == 1685217607 )
    {
      v5 = v3 + 512;
      if ( v3[512] == 1685217607 )
      {
        v7 = *((_QWORD *)this + 68);
        v8 = (__int64)v3 + v7;
        v9 = *(_QWORD *)((char *)v3 + v7) - (_QWORD)ApertureCheckPattern;
        if ( !v9 )
        {
          v9 = *(_QWORD *)(v8 + 8) - qword_14008C158;
        }
        if ( v9 )
        {
          WdLogSingleEntry3(1LL, (__int64)v3 + v7, v8 + 16, (__int64)this);
          WdLogGlobalForLineNumber = 2179;
          DxgkLogInternalTriageEvent(
            v10,
            0x40000LL,
            v11,
            (__int64)L"Aperture guard page corruption found between 0x%p and 0x%p for segment 0x%p",
            v8,
            v8 + 16,
            (__int64)this,
            0LL);
          dword_14008C344 = 0;
          v12 = (_DWORD *)*((_QWORD *)this + 66);
          for ( j = 1024LL; j; --j )
          {
            *v12++ = 1685217607;
          }
        }
        else
        {
          *((_QWORD *)this + 68) = v7 + 16;
          if ( (unsigned __int64)(v7 + 16) >= 0x1000 )
          {
            *((_QWORD *)this + 68) = 0LL;
          }
        }
        return 0LL;
      }
    }
  }
LABEL_19:
  WdLogSingleEntry2(1LL, (__int64)v5, (__int64)this);
  WdLogGlobalForLineNumber = 2233;
  DxgkLogInternalTriageEvent(
    v16,
    0x40000LL,
    v17,
    (__int64)L"Aperture guard page corruption found at 0x%p for segment 0x%p",
    (__int64)v5,
    (__int64)this,
    0LL,
    0LL);
  result = 2147483653LL;
  *a2 = v5;
  return result;
}
