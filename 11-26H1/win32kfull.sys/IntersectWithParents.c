/*
 * XREFs of IntersectWithParents
 * Callers:
 *     ?ValidateParents@@YAHPEAUtagWND@@H@Z
 *     xxxGetUpdateRect
 *     xxxGetUpdateRgn
 * Callees:
 *     PhysicalToLogicalInPlaceRect
 */

__int64 __fastcall IntersectWithParents(__int64 a1, int *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // eax
  int v12[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 27LL) & 0x20) == 0 )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)(v3 + 104);
      if ( !v3 )
      {
        break;
      }
      v4 = *(_QWORD *)(v3 + 40);
      if ( (*(_BYTE *)(v4 + 31) & 0x30) != 0x10 )
      {
        return 0LL;
      }
      *(_OWORD *)v12 = *(_OWORD *)(v4 + 104);
      PhysicalToLogicalInPlaceRect(a1, v12);
      v5 = v12[0];
      v6 = v12[2];
      if ( *a2 > v12[0] )
      {
        v5 = *a2;
      }
      v7 = a2[2];
      *a2 = v5;
      if ( v7 < v6 )
      {
        v6 = v7;
      }
      a2[2] = v6;
      if ( v5 >= v6 )
      {
        goto LABEL_14;
      }
      v8 = v12[1];
      v9 = v12[3];
      if ( a2[1] > v12[1] )
      {
        v8 = a2[1];
      }
      v10 = a2[3];
      a2[1] = v8;
      if ( v10 < v9 )
      {
        v9 = v10;
      }
      a2[3] = v9;
      if ( v8 >= v9 )
      {
LABEL_14:
        *(_OWORD *)a2 = 0LL;
        return 0LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v3 + 40) + 27LL) & 0x20) != 0 )
      {
        return 1LL;
      }
      a1 = v3;
    }
  }
  return 1LL;
}
