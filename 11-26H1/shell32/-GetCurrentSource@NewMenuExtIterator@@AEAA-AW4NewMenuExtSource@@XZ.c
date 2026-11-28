/*
 * XREFs of ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x18002D6D0
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18002CC90 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x18002D670 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 * Callees:
 *     ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18002D7A4 (-IsCentDone@NewMenuExtIterator@@AEAA_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18002E238 (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
 */

__int64 __fastcall NewMenuExtIterator::GetCurrentSource(NewMenuExtIterator *a1)
{
  _QWORD *v1; // r8
  LPCWCH *v2; // r11
  NewMenuExtIterator *v3; // r9
  LPCWCH *v4; // r10
  unsigned __int64 v5; // rcx
  LPCWCH *v6; // rdx
  int v7; // eax

  v1 = *(_QWORD **)a1;
  v2 = 0LL;
  v3 = a1;
  if ( (!*(_QWORD *)a1 || v1[1] >= v1[2]) && NewMenuExtIterator::IsRegDone(a1) )
    return 0LL;
  v4 = (LPCWCH *)*((_QWORD *)v3 + 1);
  if ( !v4 )
    goto LABEL_20;
  if ( **v4 != (_WORD)v2 && NewMenuExtIterator::IsCentDone(v3) )
    return 1LL;
  if ( **v4 == (_WORD)v2 )
  {
LABEL_20:
    if ( !NewMenuExtIterator::IsCentDone(v3) )
      return 2LL;
  }
  v5 = v1[1];
  v6 = v2;
  if ( v5 < v1[2] && v5 < *(_QWORD *)(*v1 + 8LL) )
  {
    _mm_lfence();
    v6 = *(LPCWCH **)(*(_QWORD *)*v1 + 8 * v5);
  }
  v7 = CompareStringOrdinal(*v4, -1, *v6, -1, 1) - 1;
  if ( !v7 )
    return 1LL;
  if ( v7 == 2 )
    return 2LL;
  else
    return 3LL;
}
