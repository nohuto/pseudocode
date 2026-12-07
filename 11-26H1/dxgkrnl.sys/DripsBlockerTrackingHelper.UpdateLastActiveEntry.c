/*
 * XREFs of ?UpdateLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXII@Z
 * Callers:
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 * Callees:
 *     <none>
 */

void __fastcall DripsBlockerTrackingHelper::UpdateLastActiveEntry(
        DripsBlockerTrackingHelper *this,
        unsigned int a2,
        int a3)
{
  bool v3; // zf
  __int64 v5; // rdi
  int v7; // r10d
  unsigned int v8; // r9d
  char *v9; // rdx
  unsigned int v10; // r11d
  __int64 i; // r8
  int v12; // eax

  v3 = *((_BYTE *)this + 302129) == 0;
  v5 = a2;
  *((_BYTE *)this + 302152) = 0;
  if ( v3 )
  {
    v7 = 1;
    v8 = 0;
    while ( v7 )
    {
      v9 = (char *)this + 4720 * v8;
      if ( v9[104] )
      {
        v10 = *((_DWORD *)v9 + 11);
        for ( i = 0LL; (unsigned int)i < v10; v7 = v12 )
        {
          if ( !v7 )
          {
            break;
          }
          v12 = 0;
          if ( !*(_DWORD *)&v9[72 * i + 144] )
          {
            v12 = v7;
          }
          i = (unsigned int)(i + 1);
        }
      }
      if ( ++v8 >= 0x40 )
      {
        if ( v7 )
        {
          *((LARGE_INTEGER *)this + 37767) = KeQueryPerformanceCounter(0LL);
          *((_DWORD *)this + 75536) = v5;
          *((_DWORD *)this + 75537) = a3;
          *((_BYTE *)this + 302152) = 1;
          *((_BYTE *)this + 302153) = *((_DWORD *)this + 1180 * v5 + 27) > 0;
        }
        return;
      }
    }
  }
}
