/*
 * XREFs of ?GetClipboardIL@@YAXUtagUIPI_INFO@@PEAU1@@Z
 * Callers:
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetClipboardIL(unsigned int *a1, _DWORD *a2)
{
  unsigned int v2; // r10d
  unsigned int *v3; // r9
  unsigned int v4; // r8d
  unsigned int v5; // ecx
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = *a1;
  v3 = (unsigned int *)&unk_1403B0998;
  v4 = 0;
  while ( 1 )
  {
    v5 = v4 + 1;
    if ( v2 >= *v3 && v2 < *((_DWORD *)&gaClipILDef + 8 * v5 + 2) )
    {
      break;
    }
    v3 += 8;
    ++v4;
    if ( v5 >= 5 )
    {
      if ( v5 != 5 )
      {
        break;
      }
      goto LABEL_11;
    }
  }
  while ( v4 < 5 )
  {
    if ( *((_DWORD *)&gaClipILDef + 8 * v4 + 14) )
    {
      v6 = 32LL * v4;
      *a2 = *(_DWORD *)((char *)&gaClipILDef + v6 + 8);
      result = *(unsigned int *)((char *)&gaClipILDef + v6 + 12);
      goto LABEL_9;
    }
    ++v4;
  }
LABEL_11:
  *a2 = dword_1403B0A38;
  result = (unsigned int)dword_1403B0A3C;
LABEL_9:
  a2[1] = result;
  return result;
}
