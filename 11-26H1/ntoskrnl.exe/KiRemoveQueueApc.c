/*
 * XREFs of KiRemoveQueueApc
 * Callers:
 *     KeRemoveQueueApc
 *     KiSchedulerApc
 * Callees:
 *     <none>
 */

char __fastcall KiRemoveQueueApc(__int64 a1)
{
  char v1; // r9
  _QWORD *v3; // r8
  _QWORD *v4; // rax
  _QWORD *v5; // r10
  __int64 v6; // r11
  __int64 v7; // rdx
  __int64 v8; // r10

  v1 = *(_BYTE *)(a1 + 82);
  if ( v1 )
  {
    v3 = (_QWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 82) = 0;
    v4 = *(_QWORD **)(a1 + 16);
    if ( v4[1] != a1 + 16 || (v5 = *(_QWORD **)(a1 + 24), (_QWORD *)*v5 != v3) )
    {
      __fastfail(3u);
    }
    v6 = *(char *)(a1 + 81);
    v7 = *(_QWORD *)(a1 + 8);
    *v5 = v4;
    v4[1] = v5;
    if ( v5 == v4 )
    {
      v8 = v7 + 16 * v6 + 152;
      if ( *v3 == v8 && *(_QWORD *)(a1 + 24) == v8 )
      {
        if ( (_BYTE)v6 )
        {
          *(_BYTE *)(v7 + 194) &= ~2u;
        }
        else
        {
          *(_BYTE *)(v7 + 193) = 0;
        }
      }
    }
  }
  return v1;
}
