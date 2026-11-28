/*
 * XREFs of ?GetDelay@CImageData@@UEAAJPEAK@Z @ 0x180455B80
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18011841C (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::GetDelay(CImageData *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int *v5; // r10
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
  {
    v6 = *(_QWORD *)(v3 + 168);
    result = 2147500037LL;
    if ( v6 )
    {
      v7 = *(unsigned int *)(v3 + 160);
      v8 = 0LL;
      if ( *(_DWORD *)(v6 + 4) == 4 * v7 )
        v8 = *(unsigned int *)(v4 + 164);
      v9 = 10 * *(_DWORD *)(*(_QWORD *)(v6 + 16) + 4 * v8);
      *v5 = v9;
      if ( v9 < 0x64 )
        *v5 = 100;
      return 0LL;
    }
  }
  return result;
}
