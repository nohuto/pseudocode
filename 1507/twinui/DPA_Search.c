/*
 * XREFs of DPA_Search @ 0x180537220
 * Callers:
 *     ?v_AddResult@CImmersiveLauncherPathCompleteTask@@MEAAJPEAUIPropertyStoreCache@@@Z @ 0x180280670 (-v_AddResult@CImmersiveLauncherPathCompleteTask@@MEAAJPEAUIPropertyStoreCache@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  __int64 v7; // r15
  int v9; // esi
  __int64 v11; // rdi
  int v13; // eax
  int v14; // r14d
  __int64 v15; // rbp
  int v16; // r15d
  __int64 v17; // rdi

  v7 = *(int *)hdpa;
  v9 = iStart;
  if ( (options & 1) != 0 )
  {
    v9 = -1;
    v13 = 0;
    v14 = 0;
    LODWORD(v15) = 0;
    v16 = v7 - 1;
    if ( v16 < 0 )
    {
LABEL_12:
      if ( (options & 6) != 0 )
      {
        v9 = v15;
        if ( v13 > 0 )
          return v14;
      }
      return v9;
    }
    while ( 1 )
    {
      v15 = (v16 + v14) / 2;
      v13 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
              pFind,
              *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v15),
              lParam);
      if ( v13 >= 0 )
      {
        if ( v13 <= 0 )
        {
          v17 = (v16 + v14) / 2;
          if ( (int)v15 > 0 )
          {
            do
            {
              if ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
                     pFind,
                     *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v17 - 8),
                     lParam) )
              {
                break;
              }
              LODWORD(v15) = v15 - 1;
              --v17;
            }
            while ( v17 > 0 );
          }
          return v15;
        }
        v14 = v15 + 1;
      }
      else
      {
        v16 = v15 - 1;
      }
      if ( v14 > v16 )
        goto LABEL_12;
    }
  }
  v11 = iStart;
  if ( iStart >= v7 )
    return -1;
  while ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
            pFind,
            *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v11),
            lParam) )
  {
    ++v9;
    if ( ++v11 >= v7 )
      return -1;
  }
  return v9;
}
