/*
 * XREFs of ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z
 * Callers:
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     memset_0
 */

__int64 __fastcall CAutoPlayHandlerChooser::Init(
        CAutoPlayHandlerChooser *this,
        const unsigned __int16 *a2,
        char *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  char *v12; // rsi
  __int64 v13; // r8
  _WORD *v14; // r9
  __int16 v15; // ax
  _WORD *v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rbx
  _WORD *v20; // rax

  if ( !a2
    || (result = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, (HSTRING_HEADER *)((char *)this + 248)),
        (int)result >= 0) )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( *(_WORD *)&a3[2 * v8] );
    v9 = v8 + 1;
    *((_QWORD *)this + 39) = 0LL;
    if ( v8 + 1 < v8 || !is_mul_ok(v9, 2uLL) )
    {
      return 2147942934LL;
    }
    v20 = CoTaskMemAlloc(2 * v9);
    *((_QWORD *)this + 39) = v20;
    v16 = v20;
    if ( !v20 )
    {
      return 2147942414LL;
    }
    if ( v9 > 0x7FFFFFFF )
    {
      goto LABEL_27;
    }
    if ( v8 < 0x7FFFFFFF )
    {
      if ( !a3 )
      {
        a3 = (char *)&pszDefault;
        v8 = 0LL;
      }
      if ( v9 )
      {
        v10 = v8 - v9;
        v11 = v9;
        v12 = (char *)(a3 - (char *)v20);
        v13 = 0LL;
        v14 = v20;
        do
        {
          if ( !(v10 + v11) )
          {
            break;
          }
          v15 = *(_WORD *)((char *)v16 + (_QWORD)v12);
          if ( !v15 )
          {
            break;
          }
          *v16 = v15;
          ++v13;
          ++v16;
          --v11;
        }
        while ( v11 );
        v17 = v16 - 1;
        if ( v11 )
        {
          v17 = v16;
        }
        *v17 = 0;
        v18 = v13 - 1;
        if ( v11 )
        {
          v18 = v13;
        }
        v19 = v9 - v18;
        if ( v11 && v19 > 1 && 2 * v19 > 2 )
        {
          memset_0(&v14[v18 + 1], 0, 2 * v19 - 2);
        }
      }
      return _AllocString<CTCoAllocPolicy>((__int64)v16, v11, a4, (HSTRING_HEADER *)((char *)this + 304));
    }
    if ( v8 != -1LL )
    {
LABEL_27:
      *v20 = 0;
    }
    return _AllocString<CTCoAllocPolicy>((__int64)v16, v11, a4, (HSTRING_HEADER *)((char *)this + 304));
  }
  return result;
}
