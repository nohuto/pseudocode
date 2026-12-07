/*
 * XREFs of KiExtendProcessAffinity
 * Callers:
 *     KeSetUserAffinityThread
 *     KeStartThread
 * Callees:
 *     __security_check_cookie
 *     KeComputeGroupMask
 *     KiSetIdealNodeProcessByGroup
 */

__int64 __fastcall KiExtendProcessAffinity(__int64 a1, __int16 *a2)
{
  __int16 v2; // r8
  __int64 result; // rax
  char v6; // r11
  int v7; // ebx
  _WORD *v8; // rcx
  __int64 v9; // r10
  unsigned __int64 v10; // r8
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF

  v2 = *a2;
  result = 0LL;
  v11 = 0LL;
  if ( v2 )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      if ( *(_QWORD *)&a2[4 * (unsigned __int16)v7 + 4] )
      {
        result = *(_QWORD *)&KeActiveProcessors.Count;
        if ( (unsigned __int16)v7 < KeActiveProcessors.Count )
        {
          if ( KeActiveProcessors.Bitmap[(unsigned __int16)v7] )
          {
            break;
          }
        }
      }
LABEL_18:
      LOWORD(v7) = v7 + 1;
      if ( (unsigned __int16)v7 >= (unsigned __int16)*a2 )
      {
        if ( v6 )
        {
          result = KeComputeGroupMask(*(unsigned __int16 **)(a1 + 80), &v11);
          *(_OWORD *)(a1 + 152) = v11;
        }
        return result;
      }
    }
    v8 = *(_WORD **)(a1 + 80);
    if ( (unsigned __int16)v7 >= *v8 )
    {
      v9 = 0LL;
    }
    else
    {
      v9 = *(_QWORD *)&v8[4 * (unsigned __int16)v7 + 4];
    }
    if ( (unsigned __int16)v7 >= KeActiveProcessors.Count )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = KeActiveProcessors.Bitmap[(unsigned __int16)v7];
    }
    if ( *v8 <= (unsigned __int16)v7 )
    {
      if ( v8[1] <= (unsigned __int16)v7 )
      {
        goto LABEL_16;
      }
      result = (unsigned int)(v7 + 1);
      *v8 = v7 + 1;
    }
    *(_QWORD *)&v8[4 * (unsigned __int16)v7 + 4] |= v10;
LABEL_16:
    if ( !v9 )
    {
      result = KiSetIdealNodeProcessByGroup(a1, 0LL, v7);
      v6 = 1;
    }
    goto LABEL_18;
  }
  return result;
}
