/*
 * XREFs of ?_CleanupRegistryOverridedFrequencyRanges@MonitorModes@DxgMonitor@@AEAAXXZ
 * Callers:
 *     ??1MonitorModes@DxgMonitor@@QEAA@XZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall DxgMonitor::MonitorModes::_CleanupRegistryOverridedFrequencyRanges(DxgMonitor::MonitorModes *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // rdx
  _QWORD *v7; // rdi
  _QWORD *v8; // rax

  if ( *((_DWORD *)this + 42) )
  {
    v2 = (_QWORD *)((char *)this + 176);
    if ( (_QWORD *)*v2 == v2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1994;
    }
    v3 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 != v2 )
    {
      v4 = v3 - 6;
      if ( !v3 )
      {
        v4 = 0LL;
      }
      if ( v4 )
      {
        while ( 1 )
        {
          v5 = v4 + 6;
          v6 = (_QWORD *)v4[6];
          if ( v6 == v2 )
          {
            v7 = 0LL;
          }
          else
          {
            v7 = v6 - 6;
            if ( !v6 )
            {
              v7 = 0LL;
            }
          }
          if ( *(_DWORD *)v4 == 4 )
          {
            if ( (_QWORD *)v6[1] != v5 || (v8 = (_QWORD *)v4[7], (_QWORD *)*v8 != v5) )
            {
              __fastfail(3u);
            }
            *v8 = v6;
            v6[1] = v8;
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
            *((_QWORD *)this + 21) = _mm_sub_epi32(
                                       _mm_loadl_epi64((const __m128i *)((char *)this + 168)),
                                       (__m128i)_xmm).m128i_u64[0];
          }
          if ( !v7 )
          {
            break;
          }
          v4 = v7;
        }
      }
    }
  }
}
