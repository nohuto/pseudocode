/*
 * XREFs of KiEndThreadAccountingPeriodEx
 * Callers:
 *     KiEndThreadAccountingPeriod
 * Callees:
 *     KiUpdateThreadHgsFeedback
 */

void __fastcall KiEndThreadAccountingPeriodEx(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  char v4; // di
  __int64 v9; // rbp
  __int64 v10; // rax
  unsigned int v11; // edx
  unsigned int v12; // ecx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // r9
  _BOOL8 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  char v23; // al
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rcx
  _QWORD *i; // rcx
  __int64 v30; // r9
  __int64 v31; // r10
  unsigned int v32; // ebx
  __int64 j; // r11
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // [rsp+40h] [rbp+8h]

  v4 = *(_BYTE *)(a2 + 2);
  v9 = 1LL;
  if ( v4 < 0 )
  {
    v10 = *(_QWORD *)(a2 + 544);
    v11 = (*(_DWORD *)(v10 + 400) >> 13) & 0x3FFFF;
    _BitScanReverse(&v12, v11);
    v13 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 35952) + 8LL * (v12 - 2)) + 8LL * ((1 << v12) ^ v11) + 8)
                   + 8 * (((unsigned __int64)*(unsigned int *)(v10 + 400) >> 4) & 0x1FF));
    *v13 += a3;
    v4 &= ~0x80u;
  }
  if ( (v4 & 0x10) != 0 )
  {
    *(_QWORD *)(8LL * *(unsigned __int8 *)(a2 + 124) + 34568 + a1) += a3;
    v4 &= ~0x10u;
  }
  if ( (v4 & 0x20) != 0 )
  {
    v14 = *(_QWORD *)(a2 + 1672);
    if ( v14 )
    {
      v15 = *(_QWORD *)(a1 + 35392);
      if ( v15 && (v16 = *(_QWORD *)(a1 + 35400)) != 0 )
      {
        v17 = *(_DWORD *)(v16 + 148);
        if ( v17 == -1 )
        {
          v17 = *(_DWORD *)(v16 + 160);
        }
        else if ( v17 >= *(_DWORD *)(v15 + 536) )
        {
          v17 = *(_DWORD *)(v15 + 536);
        }
      }
      else
      {
        v17 = 100;
      }
      v18 = 0LL;
      do
      {
        if ( v17 <= *(unsigned __int16 *)(a1 + 2 * v18 + 35604) )
        {
          break;
        }
        v18 = (unsigned int)(v18 + 1);
      }
      while ( (unsigned int)v18 < 3 );
      v19 = (unsigned int)v18;
      v20 = *(_BYTE *)(a1 + 35488) != 0;
      *(_QWORD *)(v14 + 8 * (v20 + 2 * v19)) += a3;
      v21 = *(_DWORD *)(v14 + 192);
      if ( KiTimelineBitmapTime > v21 )
      {
        LODWORD(v36) = KiTimelineBitmapTime;
        if ( KiTimelineBitmapTime - v21 >= 0x20 )
        {
          HIDWORD(v36) = 1;
        }
        else
        {
          HIDWORD(v36) = (*(_DWORD *)(v14 + 196) << (KiTimelineBitmapTime - v21)) | 1;
        }
        *(_QWORD *)(v14 + 192) = v36;
      }
      else
      {
        v22 = v21 - KiTimelineBitmapTime;
        if ( v22 < 0x20 )
        {
          *(_DWORD *)(v14 + 196) |= 1 << v22;
        }
      }
      if ( !KiEfficiencyClassSystem )
      {
        v23 = *(_BYTE *)(a2 + 516);
        if ( v23 == 2 || (unsigned __int8)(v23 - 5) <= 1u )
        {
          *(_QWORD *)(16 * v19 + v14 + 8) += a3;
        }
      }
      if ( *(_QWORD *)(a2 + 1616) )
      {
        *(_QWORD *)(v14 + 8 * (v20 + 2 * v19) + 128) += a3;
        _InterlockedAdd64(
          (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 1616) + 1672LL) + 8 * (v20 | (2 * v19 + 8))),
          a3);
      }
    }
    v4 &= ~0x20u;
  }
  if ( (v4 & 0x40) != 0 )
  {
    v24 = *(_QWORD *)(a2 + 968);
    if ( v24 )
    {
      *(_BYTE *)(v24 + 64) = 0;
    }
  }
  if ( KiHgsPlusEnabled )
  {
    KiUpdateThreadHgsFeedback((_BYTE *)a1, a2, a3, a4);
  }
  if ( *(_QWORD *)(a1 + 34608) )
  {
    if ( *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40 )
    {
      v25 = *(unsigned __int8 *)(a2 + 516);
      if ( (unsigned __int8)v25 < 7u )
      {
        v26 = *(_DWORD *)(a2 + 80);
        if ( v26 <= *(_DWORD *)(a2 + 84) )
        {
          v26 = *(_DWORD *)(a2 + 84);
        }
        v27 = *(unsigned __int8 *)(a2 + 517)
            + KiHgsPlusConfiguration * ((unsigned int)(v26 >= KiDynamicHeteroCpuPolicyExpectedCycles) + 2 * v25);
        *(_QWORD *)(*(_QWORD *)(a1 + 34608) + 8 * v27) += a3;
      }
    }
  }
  if ( (v4 & 0xBE) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 104);
    if ( v28 )
    {
      for ( i = (_QWORD *)(*(unsigned int *)(a1 + 216) + v28); i; i = (_QWORD *)i[55] )
      {
        *i += a3;
      }
    }
    if ( (*(_BYTE *)(a2 + 2) & 8) != 0
      && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40
      && (*(_QWORD *)(*(_QWORD *)(a2 + 576) + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 136LL) + 8) & *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL)) != *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL) )
    {
      *(_QWORD *)(a1 + 34600) += a3;
    }
    v30 = *(_QWORD *)(a2 + 360);
    if ( v30 )
    {
      v31 = *(_QWORD *)(v30 + 32);
      if ( v31 )
      {
        v32 = KiHwCountersCount;
        for ( j = 0LL; (unsigned int)j < v32; j = (unsigned int)(j + 1) )
        {
          if ( (v31 & v9) != 0 )
          {
            v34 = __readpmc(KiHwCounters[j]);
            v35 = 3 * j;
            *(_QWORD *)(v30 + 8 * v35 + 56) += (unsigned int)(v34 - *(_DWORD *)(v30 + 24 * j + 48));
            *(_QWORD *)(v30 + 8 * v35 + 48) = v34;
          }
          v9 *= 2LL;
        }
      }
    }
  }
}
