/*
 * XREFs of ?SetIndependentFlip@CFlipExBuffer@@UEAAJ_N0IIPEBIPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJPEAH@Z
 *     ?EnableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJIIPEBIPEAH@Z
 *     ?UpdateDxgkrnlIndependentFlipDuration@CFlipExBuffer@@IEAAJIIPEBIPEAH@Z
 */

__int64 __fastcall CFlipExBuffer::SetIndependentFlip(
        CFlipExBuffer *this,
        char a2,
        char a3,
        int a4,
        unsigned int a5,
        unsigned int *a6,
        int *a7)
{
  __int64 result; // rax
  int v10; // ecx
  char v11; // di

  result = 0LL;
  *a7 = 0;
  v10 = *((_DWORD *)this + 100);
  if ( !a2 )
  {
    if ( v10 )
    {
      return CFlipExBuffer::DisableDxgkrnlIndependentFlipMode(this, a7);
    }
    return result;
  }
  if ( v10 )
  {
    v11 = *((_BYTE *)this + 641);
    if ( *((_DWORD *)this + 159) == a4 )
    {
      goto LABEL_8;
    }
    if ( v10 >= 1 && *((_BYTE *)this + 40) )
    {
      result = CFlipExBuffer::UpdateDxgkrnlIndependentFlipDuration(this, a4, a5, a6, a7);
      goto LABEL_8;
    }
LABEL_15:
    result = 3221225473LL;
    goto LABEL_8;
  }
  v11 = 1;
  if ( !*((_BYTE *)this + 40) )
  {
    goto LABEL_15;
  }
  result = CFlipExBuffer::EnableDxgkrnlIndependentFlipMode(this, a4, a5, a6, a7);
LABEL_8:
  *((_BYTE *)this + 641) = a3;
  if ( v11 && !a3 )
  {
    *((_BYTE *)this + 642) = 1;
  }
  return result;
}
