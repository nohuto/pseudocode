/*
 * XREFs of ?SatisfyMinResolutionBarForScaleIdx@DpiInternal@@YAKHHUtagSIZE@@QEBU_DPI_SCALE_FACTOR_COLLECTION@@H@Z
 * Callers:
 *     ?AdjustScaleFactorForOverride@DpiInternal@@YAKKHUtagSIZE@@PEBU_DPI_SCALE_FACTOR_COLLECTION@@H@Z
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ??PDpiInternal@@YA_NAEBUtagSIZE@@0@Z
 */

__int64 __fastcall DpiInternal::SatisfyMinResolutionBarForScaleIdx(
        DpiInternal *this,
        int a2,
        __int64 a3,
        struct tagSIZE a4,
        const struct _DPI_SCALE_FACTOR_COLLECTION *a5)
{
  int v5; // r10d
  int v6; // r11d
  int v7; // ebx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdi
  unsigned int v11; // ecx
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = a3;
  v5 = a3;
  v6 = a2;
  if ( (int)a3 >= SHIDWORD(a3) )
  {
    v7 = HIDWORD(v13);
  }
  else
  {
    v7 = a3;
    v5 = HIDWORD(v13);
  }
  v8 = a2 + (_DWORD)this;
  if ( v8 >= 0 )
  {
    v9 = (unsigned int)(*(_DWORD *)(*(_QWORD *)&a4 + 8LL) - 1);
    if ( v8 <= (int)v9 )
    {
      v9 = (unsigned int)v8;
    }
    if ( (int)v9 > 0 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)&a4 + 16LL);
      do
      {
        v11 = *(_DWORD *)(v10 + 4 * v9);
        LODWORD(v13) = 100 * v5 / v11;
        HIDWORD(v13) = 100 * v7 / v11;
        if ( DpiInternal::operator>=(&v13, *(_DWORD **)&a4) )
        {
          break;
        }
        v9 = (unsigned int)(v9 - 1);
      }
      while ( (int)v9 > 0 );
    }
  }
  else
  {
    LODWORD(v9) = 0;
  }
  if ( !(_DWORD)a5
    && !v6
    && (int)v9 > 0
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&a4 + 24LL) + 4LL * (int)v9) == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&a4 + 24LL)
                                                                                    + 4LL * (int)v9
                                                                                    - 4) )
  {
    LODWORD(v9) = v9 - 1;
  }
  return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)&a4 + 16LL) + 4LL * (int)v9);
}
