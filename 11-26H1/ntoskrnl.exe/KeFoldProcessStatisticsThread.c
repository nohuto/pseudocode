/*
 * XREFs of KeFoldProcessStatisticsThread
 * Callers:
 *     PspThreadDelete
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KeFoldProcessStatisticsThread(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 result; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  __int64 v8; // r8
  __int64 i; // rcx
  int v10; // eax

  v1 = *(_QWORD *)(a1 + 544);
  *(_QWORD *)(v1 + 312) += *(unsigned int *)(a1 + 652);
  *(_QWORD *)(v1 + 320) += *(unsigned int *)(a1 + 732);
  *(_QWORD *)(v1 + 328) += *(unsigned int *)(a1 + 132);
  *(_QWORD *)(v1 + 288) += *(_QWORD *)(a1 + 72);
  *(_QWORD *)(v1 + 376) += *(_QWORD *)(a1 + 992);
  *(_QWORD *)(v1 + 384) += *(_QWORD *)(a1 + 1000);
  *(_QWORD *)(v1 + 296) += *(unsigned int *)(a1 + 340);
  _InterlockedAdd64((volatile signed __int64 *)(v1 + 928), *(_QWORD *)(a1 + 896));
  _InterlockedAdd64((volatile signed __int64 *)(v1 + 936), *(_QWORD *)(a1 + 904));
  _InterlockedAdd64((volatile signed __int64 *)(v1 + 944), *(_QWORD *)(a1 + 912));
  _InterlockedAdd64((volatile signed __int64 *)(v1 + 952), *(_QWORD *)(a1 + 920));
  _InterlockedAdd64((volatile signed __int64 *)(v1 + 960), *(_QWORD *)(a1 + 928));
  result = *(_QWORD *)(a1 + 936);
  _InterlockedAdd64((volatile signed __int64 *)(v1 + 968), result);
  v3 = *(_QWORD *)(a1 + 1672);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v1 + 1640);
    v5 = *(_DWORD *)(v3 + 192);
    v6 = *(_DWORD *)(v4 + 272);
    if ( v5 > v6 )
    {
      *(_DWORD *)(v4 + 272) = v5;
      if ( v5 - v6 >= 0x20 )
      {
        *(_DWORD *)(v4 + 276) = 0;
        v10 = 0;
      }
      else
      {
        *(_DWORD *)(v4 + 276) <<= v5 - v6;
        v10 = *(_DWORD *)(v4 + 276);
      }
      *(_DWORD *)(v4 + 276) = *(_DWORD *)(v3 + 196) | v10;
    }
    else
    {
      v7 = v6 - v5;
      if ( v7 < 0x20 )
      {
        *(_DWORD *)(v4 + 276) |= *(_DWORD *)(v3 + 196) << v7;
      }
    }
    v8 = 0LL;
    do
    {
      for ( i = 0LL; i != 2; ++i )
      {
        *(_QWORD *)(v4 + 16LL * (unsigned int)v8 + 8 * i) += *(_QWORD *)(v3 + 16LL * (unsigned int)v8 + 8 * i);
        *(_QWORD *)(v4 + 16 * (v8 + 9) + 8 * i) += *(_QWORD *)(v3 + 16 * (v8 + 4) + 8 * i);
        result = *(_QWORD *)(v3 + 16 * (v8 + 8) + 8 * i);
        *(_QWORD *)(v4 + 16 * (v8 + 13) + 8 * i) += result;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < 4 );
  }
  return result;
}
