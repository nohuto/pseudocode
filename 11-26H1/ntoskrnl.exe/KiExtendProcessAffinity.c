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

__int64 __fastcall KiExtendProcessAffinity(_KPROCESS *a1, struct _KAFFINITY_EX *a2)
{
  unsigned __int16 Count; // r8
  __int64 result; // rax
  char v6; // r11
  int v7; // ebx
  _KAFFINITY_EX *Affinity; // rcx
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  _KGROUP_MASK v11; // [rsp+20h] [rbp-48h] BYREF

  Count = a2->Count;
  result = 0LL;
  v11 = 0LL;
  if ( Count )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      if ( a2->Bitmap[(unsigned __int16)v7] )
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
      if ( (unsigned __int16)v7 >= a2->Count )
      {
        if ( v6 )
        {
          result = KeComputeGroupMask(&a1->Affinity->Count, &v11);
          a1->ActiveGroupsMask = v11;
        }
        return result;
      }
    }
    Affinity = a1->Affinity;
    if ( (unsigned __int16)v7 >= Affinity->Count )
    {
      v9 = 0LL;
    }
    else
    {
      v9 = Affinity->Bitmap[(unsigned __int16)v7];
    }
    if ( (unsigned __int16)v7 >= KeActiveProcessors.Count )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = KeActiveProcessors.Bitmap[(unsigned __int16)v7];
    }
    if ( Affinity->Count <= (unsigned __int16)v7 )
    {
      if ( Affinity->Size <= (unsigned __int16)v7 )
      {
        goto LABEL_16;
      }
      result = (unsigned int)(v7 + 1);
      Affinity->Count = v7 + 1;
    }
    Affinity->Bitmap[(unsigned __int16)v7] |= v10;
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
