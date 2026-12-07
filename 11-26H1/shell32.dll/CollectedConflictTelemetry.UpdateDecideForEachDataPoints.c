/*
 * XREFs of ?UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QEAAXXZ
 * Callers:
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CollectedConflictTelemetry::UpdateDecideForEachDataPoints(CollectedConflictTelemetry *this)
{
  unsigned __int64 v1; // rdx
  __int64 v2; // r10
  unsigned __int64 i; // r11
  int v4; // eax
  int v5; // eax

  v1 = *((unsigned int *)this + 2);
  *(_QWORD *)((char *)this + 20) = 0LL;
  *(_QWORD *)((char *)this + 28) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  if ( (_DWORD)v1 )
  {
    v2 = *(_QWORD *)this;
    for ( i = 0LL; i < v1; ++i )
    {
      switch ( *(_DWORD *)(v2 + 12 * i) )
      {
        case 3:
          ++*((_DWORD *)this + 7);
          break;
        case 9:
          ++*((_DWORD *)this + 5);
          break;
        case 0xA:
          ++*((_DWORD *)this + 6);
          break;
        case 0xB:
          ++*((_DWORD *)this + 8);
          break;
      }
      v4 = *(_DWORD *)(v2 + 12 * i + 4);
      if ( v4 <= 0 )
      {
        if ( v4 < 0 )
        {
          ++*((_DWORD *)this + 17);
          if ( *(_DWORD *)(v2 + 12 * i) == 10 )
          {
            ++*((_DWORD *)this + 13);
          }
        }
      }
      else
      {
        ++*((_DWORD *)this + 16);
        if ( *(_DWORD *)(v2 + 12 * i) == 9 )
        {
          ++*((_DWORD *)this + 12);
        }
      }
      v5 = *(_DWORD *)(v2 + 12 * i + 8);
      if ( v5 <= 0 )
      {
        if ( v5 < 0 )
        {
          ++*((_DWORD *)this + 19);
          if ( *(_DWORD *)(v2 + 12 * i) == 10 )
          {
            ++*((_DWORD *)this + 15);
          }
        }
      }
      else
      {
        ++*((_DWORD *)this + 18);
        if ( *(_DWORD *)(v2 + 12 * i) == 9 )
        {
          ++*((_DWORD *)this + 14);
        }
      }
    }
  }
  if ( *((_DWORD *)this + 5) == (_DWORD)v1 )
  {
    *((_DWORD *)this + 4) = 3;
  }
  else if ( *((_DWORD *)this + 6) == (_DWORD)v1 )
  {
    *((_DWORD *)this + 4) = 4;
  }
  else if ( *((_DWORD *)this + 7) == (_DWORD)v1 )
  {
    *((_DWORD *)this + 4) = 5;
  }
  else
  {
    *((_DWORD *)this + 4) = (*((_DWORD *)this + 8) != (_DWORD)v1) + 6;
  }
}
