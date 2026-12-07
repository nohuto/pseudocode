/*
 * XREFs of RtlCountRequiredHotPatchAddressTableEntries
 * Callers:
 *     MiPrepareToHotPatchImage
 * Callees:
 *     RtlGetHotPatchSize
 *     RtlpCheckFunctionPatchAppliedInOriginalImage
 */

__int64 __fastcall RtlCountRequiredHotPatchAddressTableEntries(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        unsigned int *a7,
        char a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        _DWORD *a15)
{
  int v16; // ebx
  unsigned int HotPatchSize; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v23; // rdi
  int v24; // edx
  bool v25; // al
  bool v26; // cl
  int v27; // r11d
  __int64 v28; // rcx
  _BYTE *v29; // rdx
  char *v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // r10
  int v33; // r11d

  v16 = 0;
  HotPatchSize = RtlGetHotPatchSize(a6);
  v23 = HotPatchSize;
  while ( 1 )
  {
    v24 = *a7;
    if ( !*a7 )
    {
      break;
    }
    if ( a8 && v24 < 0 )
    {
      v25 = 1;
    }
    else
    {
      v25 = 0;
      if ( !a8 )
      {
        v25 = v24 >= 0;
      }
    }
    v26 = 0;
    v27 = *a7 & 0xFFF;
    if ( (v24 & 0xFC000) == 0x1C000 )
    {
      v26 = v25;
    }
    if ( v26 )
    {
      ++a7;
      while ( v27 )
      {
        v28 = *a7;
        if ( (unsigned int)v28 < 0x10 || (int)v28 + 2 > a2 )
        {
          return 3221225595LL;
        }
        v29 = 0LL;
        v30 = (char *)(a1 + v28);
        if ( (_DWORD)v23 != 2 )
        {
          v29 = a7 + 2;
        }
        v31 = RtlpCheckFunctionPatchAppliedInOriginalImage(v30, v29, v20, v21, a4);
        if ( v31 == -1 )
        {
          return 3221225595LL;
        }
        if ( v31 == -2 )
        {
          ++v16;
        }
        else if ( v31 >= a5 )
        {
          return 3221225507LL;
        }
        a7 = (unsigned int *)(v32 + 4 * v23);
        v27 = v33 - 1;
      }
    }
    else
    {
      a7 += (unsigned int)(v27 * v23) + 1;
    }
  }
  *a15 = v16;
  return 0LL;
}
