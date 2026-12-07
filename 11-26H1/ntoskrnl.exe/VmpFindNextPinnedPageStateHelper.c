/*
 * XREFs of VmpFindNextPinnedPageStateHelper
 * Callers:
 *     VmpCheckPinAndReference
 *     VmpCheckUnpinAndDereference
 *     VmpConvertPortionVpnRangeToGpnRange
 *     VmpInvalidateSlatBatched
 *     VmpRemoveMemoryRange
 *     VmpSplitMemoryRange
 *     VmpUnpinMemoryRangeHelper
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall VmpFindNextPinnedPageStateHelper(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int a4)
{
  _QWORD *v4; // r10
  unsigned __int64 *v9; // rcx
  unsigned __int64 v10; // rax
  _QWORD *v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // rcx
  unsigned __int64 v18; // r11
  int v19; // r8d
  unsigned int v20; // r8d
  unsigned __int8 v21; // dl
  bool v22; // zf
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx

  v4 = *(_QWORD **)(a1 + 72);
  if ( v4 && a2 >= v4[3] && a2 <= v4[4] )
  {
    goto LABEL_37;
  }
  v9 = (unsigned __int64 *)(a1 + 56);
  v10 = *v9;
  if ( (*(_BYTE *)(a1 + 64) & 1) != 0 && v10 )
  {
    v10 ^= (unsigned __int64)v9;
  }
  v11 = 0LL;
  while ( 1 )
  {
    if ( !v10 )
    {
      goto LABEL_32;
    }
    if ( a2 >= *(_QWORD *)(v10 + 24) )
    {
      break;
    }
    v12 = *(_QWORD *)v10;
    v11 = (_QWORD *)v10;
LABEL_12:
    if ( (*(_BYTE *)(a1 + 64) & 1) != 0 && v12 )
    {
      v10 ^= v12;
    }
    else
    {
      v10 = v12;
    }
  }
  if ( a2 > *(_QWORD *)(v10 + 32) )
  {
    v12 = *(_QWORD *)(v10 + 8);
    goto LABEL_12;
  }
  v13 = *(_QWORD *)v10;
  v11 = (_QWORD *)v10;
  if ( (*(_BYTE *)(a1 + 64) & 1) != 0 && v13 )
  {
    v13 ^= v10;
  }
  v4 = 0LL;
  if ( !v13 )
  {
LABEL_32:
    if ( !v11 )
    {
      result = -1LL;
      if ( !a4 )
      {
        return a2;
      }
      return result;
    }
    v4 = v11;
    goto LABEL_37;
  }
  while ( 2 )
  {
    if ( a2 < *(_QWORD *)(v13 + 24) )
    {
LABEL_24:
      v14 = *(_QWORD *)v13;
    }
    else
    {
      if ( a2 <= *(_QWORD *)(v13 + 32) )
      {
        v4 = (_QWORD *)v13;
        goto LABEL_24;
      }
      v14 = *(_QWORD *)(v13 + 8);
    }
    if ( (*(_BYTE *)(a1 + 64) & 1) != 0 && v14 )
    {
      v13 ^= v14;
    }
    else
    {
      v13 = v14;
    }
    if ( v13 )
    {
      continue;
    }
    break;
  }
  if ( !v4 )
  {
    goto LABEL_32;
  }
LABEL_37:
  result = a2;
  while ( 2 )
  {
    if ( !v4 )
    {
      if ( !a4 )
      {
        return result;
      }
      return -1LL;
    }
    v16 = v4[3];
    if ( v16 > result )
    {
      if ( !a4 )
      {
        return result;
      }
      if ( v16 > a3 )
      {
        return -1LL;
      }
    }
    if ( a2 <= v16 )
    {
      v17 = 0LL;
    }
    else
    {
      v17 = (unsigned int)(a2 - *((_DWORD *)v4 + 6));
    }
    v18 = v4[4];
    v19 = a3;
    if ( a3 >= v18 )
    {
      v19 = v4[4];
    }
    v20 = v19 - *((_DWORD *)v4 + 6);
    if ( (unsigned int)v17 > v20 )
    {
LABEL_61:
      if ( a3 <= v18 )
      {
        return -1LL;
      }
      v23 = (_QWORD *)v4[1];
      result = v18 + 1;
      if ( v23 )
      {
        v4 = (_QWORD *)v4[1];
        if ( *v23 )
        {
          do
          {
            v4 = (_QWORD *)*v4;
          }
          while ( *v4 );
        }
      }
      else
      {
        do
        {
          v24 = v4;
          v4 = (_QWORD *)(v4[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v4 && (_QWORD *)*v4 != v24 );
      }
      continue;
    }
    break;
  }
  while ( 2 )
  {
    v21 = *((_BYTE *)v4 + v17 + 40);
    if ( a4 )
    {
      if ( v21 )
      {
        if ( a4 == 1 )
        {
          break;
        }
        if ( a4 == 2 )
        {
          v22 = v21 == 1;
          goto LABEL_58;
        }
        if ( a4 != 3 )
        {
          v22 = v21 == 0xFF;
          goto LABEL_58;
        }
        if ( v21 > 1u )
        {
          break;
        }
      }
    }
    else
    {
      v22 = v21 == 0;
LABEL_58:
      if ( v22 )
      {
        break;
      }
    }
    v17 = (unsigned int)(v17 + 1);
    if ( (unsigned int)v17 <= v20 )
    {
      continue;
    }
    break;
  }
  if ( (unsigned int)v17 > v20 )
  {
    goto LABEL_61;
  }
  result = v16 + (unsigned int)v17;
  *(_QWORD *)(a1 + 72) = v4;
  return result;
}
