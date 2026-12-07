/*
 * XREFs of ?GetDisplayNoRefFromPoint@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?UpdateDisplaySpecificSettings@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     <none>
 */

const struct CDWMDisplay *__fastcall CDWMDisplaySet::GetDisplayNoRefFromPoint(
        CDWMDisplaySet *this,
        const struct tagPOINT *a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // xmm0_8

  v2 = *((_DWORD *)this + 16);
  v3 = 0LL;
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)this + 5);
  while ( 1 )
  {
    v5 = *(_QWORD *)(v4 + 8 * v3);
    v6 = *(_QWORD *)(v5 + 56);
    if ( a2->x >= (int)v6 && a2->y >= SHIDWORD(v6) )
    {
      v7 = _mm_srli_si128(*(__m128i *)(v5 + 56), 8).m128i_u64[0];
      if ( a2->x < (int)v7 && a2->y < SHIDWORD(v7) )
      {
        break;
      }
    }
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
    {
      return 0LL;
    }
  }
  return *(const struct CDWMDisplay **)(v4 + 8 * v3);
}
