/*
 * XREFs of SleepstudyHelperSetBlockerVerboseDescription
 * Callers:
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall SleepstudyHelperSetBlockerVerboseDescription(
        _QWORD *a1,
        __int16 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // r15d
  unsigned int v14; // r9d
  unsigned int i; // edx
  _WORD *Pool2; // rax
  _WORD *v17; // rdi
  __int64 v18; // r8
  unsigned int v19; // r12d
  __int64 j; // r15
  __int64 v21; // r8
  int v22; // eax

  if ( a1 && a3 && *((_QWORD *)a3 + 1) && (!a4 || a5) )
  {
    if ( a1[8] )
    {
      return (unsigned int)-1073741791;
    }
    else
    {
      v9 = 4 * a4;
      v10 = -1;
      v11 = -1073741675;
      if ( 4 * (unsigned __int64)a4 <= 0xFFFFFFFF )
      {
        v12 = v9 + 12;
        if ( v9 + 12 >= v9 )
        {
          v10 = v9 + 12;
        }
        if ( v12 < v9 )
        {
          return v12 < v9 ? 0xC0000095 : 0;
        }
        else
        {
          v13 = 16;
          if ( v10 <= 0x10 )
          {
            v10 = 16;
          }
          v14 = v10 + *a3;
          if ( v14 >= v10 )
          {
            for ( i = 0; i < a4; ++i )
            {
              if ( !*(_QWORD *)(a5 + 16LL * i + 8) )
              {
                return (unsigned int)-1073741811;
              }
              if ( v14 + *(unsigned __int16 *)(a5 + 16LL * i) < v14 )
              {
                return v11;
              }
              v14 += *(unsigned __int16 *)(a5 + 16LL * i);
            }
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, *(_DWORD *)(*a1 + 24LL));
            v17 = Pool2;
            if ( Pool2 )
            {
              *(_DWORD *)Pool2 = a4;
              Pool2[2] = a2;
              if ( 4 * a4 + 12 > 0x10 )
              {
                v13 = 4 * a4 + 12;
              }
              v18 = *a3 >> 1;
              *((_DWORD *)Pool2 + 2) = v18;
              memmove((char *)Pool2 + v13, *((const void **)a3 + 1), 2 * v18);
              v19 = v13 + 2 * *((_DWORD *)v17 + 2);
              for ( j = 0LL; (unsigned int)j < a4; v19 += 2 * v22 )
              {
                v21 = *(unsigned __int16 *)(a5 + 16LL * (unsigned int)j) >> 1;
                *(_DWORD *)&v17[2 * j + 6] = v21;
                memmove((char *)v17 + v19, *(const void **)(a5 + 16LL * (unsigned int)j + 8), 2 * v21);
                v22 = *(_DWORD *)&v17[2 * j + 6];
                j = (unsigned int)(j + 1);
              }
              a1[8] = v17;
              return 0;
            }
            else
            {
              return (unsigned int)-1073741670;
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}
