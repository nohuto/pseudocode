/*
 * XREFs of PnpFindBestConfigurationWorker
 * Callers:
 *     PnpFindBestConfiguration
 * Callees:
 *     IopAddRemoveReqDescs
 *     IopRetestConfiguration
 *     IopSaveRestoreConfiguration
 *     IopSelectNextConfiguration
 *     IopTestConfiguration
 */

__int64 __fastcall PnpFindBestConfigurationWorker(__int64 a1, unsigned int a2, __int64 **a3, int a4)
{
  unsigned int v4; // ebx
  __int64 v9; // rcx
  _DWORD *v10; // rdx
  __int64 i; // rcx
  __int64 v12; // r8
  unsigned int v13; // r15d
  int v14; // r12d
  int v15; // esi
  __int128 v16; // xmm0
  unsigned int v17; // edx
  unsigned int j; // r8d
  __int64 v19; // rax
  unsigned int k; // ebx
  __int64 v21; // rdx
  _QWORD **v22; // r8
  _OWORD v24[4]; // [rsp+20h] [rbp-48h] BYREF

  a3[1] = (__int64 *)a3;
  *((_QWORD *)&v24[0] + 1) = v24;
  v4 = 0;
  *a3 = (__int64 *)a3;
  for ( *(_QWORD *)&v24[0] = v24; v4 < a2; ++v4 )
  {
    v9 = *(_QWORD *)(((unsigned __int64)v4 << 6) + a1 + 32);
    *(_QWORD *)(v9 + 16) = v9 + 40;
    v10 = *(_DWORD **)(v9 + 40);
    if ( a4 )
    {
      for ( i = 0LL; (unsigned int)i < v10[5]; i = (unsigned int)(i + 1) )
      {
        v12 = *(_QWORD *)&v10[2 * i + 6];
        if ( *(_BYTE *)(v12 + 8) && *v10 == 1 )
        {
          *(_DWORD *)(v12 + 84) |= 1u;
        }
      }
    }
    IopAddRemoveReqDescs((__int64)(v10 + 6), v10[5], a3, 1);
  }
  v13 = -1;
  v14 = PnpFindBestConfigurationTimeout;
  while ( 1 )
  {
    v15 = IopTestConfiguration(a1, a2, a3);
    if ( v15 >= 0 )
    {
      v16 = *(_OWORD *)a3;
      v24[0] = *(_OWORD *)a3;
      if ( a2 == 1 )
      {
        goto LABEL_22;
      }
      v17 = 0;
      for ( j = 0; j < a2; v17 += ***(_DWORD ***)(*(_QWORD *)((v19 << 6) + a1 + 32) + 16LL) )
      {
        v19 = j++;
      }
      if ( v17 < v13 )
      {
        v13 = v17;
        IopSaveRestoreConfiguration(a1, a2, a3, 1);
      }
    }
    if ( !v14 )
    {
      break;
    }
    if ( !IopSelectNextConfiguration(a1, a2, a3) )
    {
      goto LABEL_21;
    }
  }
  for ( k = 0; k < a2; ++k )
  {
    v21 = **(_QWORD **)(*(_QWORD *)(((unsigned __int64)k << 6) + a1 + 32) + 16LL);
    IopAddRemoveReqDescs(v21 + 24, *(_DWORD *)(v21 + 20), 0LL, 0);
  }
LABEL_21:
  v16 = v24[0];
LABEL_22:
  if ( (_OWORD *)v16 == v24 )
  {
    if ( v15 != -1073739512 )
    {
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    v15 = 0;
    if ( a2 != 1 )
    {
      *(_OWORD *)a3 = v16;
      IopSaveRestoreConfiguration(a1, a2, a3, 0);
      return (unsigned int)IopRetestConfiguration(a1, a2, v22);
    }
  }
  return (unsigned int)v15;
}
