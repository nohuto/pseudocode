/*
 * XREFs of ?RecalculateQueueInfo2@@YAXXZ
 * Callers:
 *     RecalculateQueueInfo
 * Callees:
 *     ?PrepareForRecalc@tagQ@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecalcUIPI@tagQ@@QEAAXPEBUtagTHREADINFO@@W4RecalcMode@1@@Z
 */

void RecalculateQueueInfo2(void)
{
  volatile signed __int32 *v0; // rdi
  volatile signed __int32 *i; // rsi
  tagQ *v2; // rbx
  volatile signed __int32 *j; // rbx
  volatile signed __int32 *v4; // rsi

  v0 = (volatile signed __int32 *)(*((_QWORD *)PtiCurrent() + 61) + 176LL);
  for ( i = *(volatile signed __int32 **)v0; i != v0; i = *(volatile signed __int32 **)i )
  {
    v2 = (tagQ *)*((_QWORD *)i - 38);
    tagQ::PrepareForRecalc(v2);
    *((_DWORD *)v2 + 139) &= ~0x2000000u;
  }
  for ( j = *(volatile signed __int32 **)v0; j != v0; j = *(volatile signed __int32 **)j )
  {
    v4 = j - 192;
    if ( (_InterlockedCompareExchange(j - 62, 0, 0) & 1) == 0 )
    {
      tagQ::RecalcUIPI(*((unsigned int **)v4 + 58), (__int64)(j - 192), 0);
      if ( (v4[340] & 0x40000LL) != 0 )
      {
        *(_DWORD *)(*((_QWORD *)v4 + 58) + 556LL) |= 0x2000000u;
      }
    }
  }
}
