/*
 * XREFs of ?CalculateUniformSpaceMapping@@YAXPEAU_MDEV@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?bUniformSpaceDpiMode@@YAHXZ
 *     ?MapMonitorToUnifromSpaceInStripe@@YAXPEAU_MDEV@@KKHK@Z
 *     GreDeleteFastMutex
 *     PALLOCNOZ
 */

void __fastcall CalculateUniformSpaceMapping(struct _MDEV *a1)
{
  __int64 v2; // r15
  __int64 v3; // r8
  char *v4; // r14
  unsigned int v5; // eax
  __int64 i; // rdx
  int v7; // r8d
  int v8; // edx
  unsigned int v9; // ecx
  __int64 v10; // rsi
  __int64 v11; // r10
  __int64 v12; // rbx
  __int64 v13; // rsi
  unsigned int j; // edx
  __int64 v15; // r8
  __int64 v16; // r11
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rbx
  unsigned int *v20; // rbx

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( (unsigned int)bUniformSpaceDpiMode() )
  {
    v4 = (char *)PALLOCNOZ((unsigned int)(4 * *((_DWORD *)a1 + 5)), 1936876615LL, v3);
    if ( v4 )
    {
      v5 = *((_DWORD *)a1 + 5);
      for ( i = 0LL; (unsigned int)i < v5; v5 = *((_DWORD *)a1 + 5) )
      {
        *(_DWORD *)&v4[4 * i] = i;
        i = (unsigned int)(i + 1);
      }
      do
      {
        v7 = 0;
        v8 = 0;
        v9 = v5;
        if ( v5 != 1 )
        {
          do
          {
            v10 = (unsigned int)(v8 + 1);
            v11 = *(unsigned int *)&v4[4 * v10];
            v12 = *(unsigned int *)&v4[4 * v8];
            if ( *((_DWORD *)a1 + 14 * v12 + 14) > *((_DWORD *)a1 + 14 * v11 + 14) )
            {
              *(_DWORD *)&v4[4 * v8] = v11;
              v7 = 1;
              *(_DWORD *)&v4[4 * v10] = v12;
            }
            v9 = *((_DWORD *)a1 + 5);
            ++v8;
          }
          while ( (unsigned int)v10 < v9 - 1 );
        }
        v5 = v9;
      }
      while ( v7 );
      LODWORD(v13) = 0;
      for ( j = 0; j < v9 - 1; ++j )
      {
        v15 = 56 * (*(unsigned int *)&v4[4 * j] + 1LL);
        v16 = 56 * (*(unsigned int *)&v4[4 * j + 4] + 1LL);
        v17 = *(_DWORD *)((char *)a1 + v16);
        if ( *(_DWORD *)((char *)a1 + v15 + 8) != v17 )
        {
          goto LABEL_26;
        }
        if ( *(_DWORD *)((char *)a1 + v15) || *(_DWORD *)((char *)a1 + v15 + 4) )
        {
          if ( !v17 && !*(_DWORD *)((char *)a1 + v16 + 4) )
          {
            LODWORD(v13) = j + 1;
          }
        }
        else
        {
          LODWORD(v13) = j;
        }
      }
      MapMonitorToUnifromSpaceInStripe(a1, *(_DWORD *)&v4[4 * (unsigned int)v13], 0xFFFFFFFF, 0);
      v18 = (unsigned int)v13;
      if ( (unsigned int)v13 < *((_DWORD *)a1 + 5) - 1 )
      {
        do
        {
          v19 = (unsigned int)(v18 + 1);
          MapMonitorToUnifromSpaceInStripe(a1, *(_DWORD *)&v4[4 * v19], *(_DWORD *)&v4[4 * v18], 1);
          v18 = (unsigned int)v19;
        }
        while ( (unsigned int)v19 < *((_DWORD *)a1 + 5) - 1 );
      }
      if ( (_DWORD)v13 )
      {
        v20 = (unsigned int *)&v4[4 * (unsigned int)v13];
        do
        {
          v13 = (unsigned int)(v13 - 1);
          MapMonitorToUnifromSpaceInStripe(a1, *(_DWORD *)&v4[4 * v13], *v20--, 0);
        }
        while ( (_DWORD)v13 );
      }
      *((_DWORD *)a1 + 4) |= 2u;
      *((_DWORD *)a1 + 8) = 96;
      *(_DWORD *)(v2 + 1248) = 1;
LABEL_26:
      GreDeleteFastMutex(v4);
    }
  }
  else
  {
    *(_DWORD *)(v2 + 1248) = 0;
  }
}
