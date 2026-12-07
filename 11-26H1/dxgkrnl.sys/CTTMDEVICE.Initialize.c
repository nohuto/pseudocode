/*
 * XREFs of ?Initialize@CTTMDEVICE@@QEAAJPEAU_DEVICE_OBJECT@@PEAVDXGADAPTER@@IKPEBG@Z
 * Callers:
 *     ?CreateTtmDevice@DXGSESSIONMGR@@QEAAJW4TTM_DEVICE_TYPE@@PEAU_DEVICE_OBJECT@@PEAVDXGADAPTER@@IKPEBGPEAPEAX@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall CTTMDEVICE::Initialize(
        CTTMDEVICE *this,
        struct _DEVICE_OBJECT *a2,
        struct DXGADAPTER *a3,
        unsigned int a4,
        unsigned int a5,
        wchar_t *Src)
{
  wchar_t *v6; // rbx
  __int64 v9; // r14
  _WORD *v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned int v12; // esi

  v6 = (wchar_t *)((char *)this + 88);
  *((_QWORD *)this + 8) = a3;
  *((_QWORD *)this + 9) = a2;
  v9 = a4;
  *((_DWORD *)this + 20) = a4;
  *((_DWORD *)this + 21) = a5;
  memset((char *)this + 88, 0, 0x208uLL);
  *((_DWORD *)this + 152) = 34078720;
  *((_QWORD *)this + 77) = v6;
  wcscpy_s(v6, 0x104uLL, Src);
  v10 = (_WORD *)*((_QWORD *)this + 77);
  if ( !v10 )
  {
    v12 = -1073741811;
LABEL_8:
    WdLogSingleEntry4(2LL, (__int64)a3, v9, (int)v12, 1LL);
    WdLogGlobalForLineNumber = 6375;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get monitor CCD name length on adapter 0x%I64x target 0x%I64x (Status = 0x%I64x).",
      (__int64)a3,
      v9,
      (int)v12,
      1LL,
      0LL);
    return v12;
  }
  v11 = (unsigned __int64)*((unsigned __int16 *)this + 305) >> 1;
  if ( *((_WORD *)this + 305) >= 2u )
  {
    do
    {
      if ( !*v10 )
      {
        break;
      }
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  v12 = v11 == 0 ? 0xC000000D : 0;
  if ( !v11 )
  {
    goto LABEL_8;
  }
  *((_WORD *)this + 304) = 2 * (v11 != 0 ? (*((_WORD *)this + 305) >> 1) - v11 : 0);
  return v12;
}
