/*
 * XREFs of MiCaptureRetpolineRelocationTables
 * Callers:
 *     MiCaptureBootDriverRetpolineInfo
 *     MiParseImageLoadConfig
 * Callees:
 *     ExAllocatePoolMm
 *     memmove
 *     MiFreeImageRetpolineContext
 *     MiIsRetpolineEnabled
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 *     RtlImageDirectoryEntryToData
 *     RtlValidateDynamicFixupRelocation
 */

__int64 __fastcall MiCaptureRetpolineRelocationTables(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        _DWORD *a5,
        int a6,
        unsigned int *a7)
{
  char *v9; // rbx
  PVOID v10; // rax
  __int64 v11; // rdi
  unsigned int v12; // eax
  char v13; // r8
  unsigned int v14; // r12d
  __int64 v15; // rsi
  char *v16; // r15
  __int64 v17; // rcx
  __int64 v18; // r13
  unsigned int v19; // eax
  int v20; // ebx
  __int64 **v22; // rbx
  int CurrentProcessorColor; // eax
  __int64 *PoolMm; // rax
  __int64 *v25; // rax
  __int64 v26[9]; // [rsp+20h] [rbp-48h] BYREF

  v9 = a1;
  a6 = 0;
  v10 = RtlImageDirectoryEntryToData(a1, 1u, 0xCu, (PULONG)v26);
  v11 = (__int64)a7;
  if ( v10 )
  {
    v12 = (_DWORD)v10 - (_DWORD)v9;
    *a7 = v12;
    if ( v12 > a2 )
    {
LABEL_8:
      v20 = -1073741701;
LABEL_9:
      MiFreeImageRetpolineContext((_QWORD *)v11);
      return (unsigned int)v20;
    }
  }
  else
  {
    *a7 = 0;
  }
  if ( *a5 != 1 )
  {
    v20 = -1073741637;
    goto LABEL_9;
  }
  v13 = 0;
  v14 = a4 + a5[1] + 8;
  v15 = (unsigned int)(a4 + 8);
  while ( (unsigned int)v15 < v14 )
  {
    if ( v15 + 12 > (unsigned __int64)v14 )
    {
      goto LABEL_8;
    }
    v16 = &v9[v15];
    v17 = *(_QWORD *)&v9[v15];
    v26[0] = v17;
    v18 = *(unsigned int *)&v9[v15 + 8];
    v19 = v15 + 12;
    if ( (int)v15 + 12 < (unsigned int)v15 )
    {
      goto LABEL_8;
    }
    v15 = (unsigned int)(v18 + v15 + 12);
    if ( (unsigned int)v15 < v19 || (unsigned int)v15 > v14 )
    {
      goto LABEL_8;
    }
    v22 = 0LL;
    if ( v17 == 3 )
    {
      v22 = (__int64 **)(v11 + 8);
    }
    else if ( v17 == 4 )
    {
      if ( MiIsRetpolineEnabled() )
      {
        v22 = (__int64 **)(v11 + 16);
      }
    }
    else if ( v17 == 5 && MiIsRetpolineEnabled() )
    {
      v22 = (__int64 **)(v11 + 24);
    }
    if ( v22 )
    {
      if ( *v22 )
      {
        goto LABEL_8;
      }
      CurrentProcessorColor = MmGetCurrentProcessorColor(v17);
      PoolMm = (__int64 *)ExAllocatePoolMm(256LL, v18 + 12, 1918003533LL, CurrentProcessorColor | 0x80000000);
      *v22 = PoolMm;
      if ( !PoolMm )
      {
        v20 = -1073741670;
        goto LABEL_9;
      }
      memmove(PoolMm, v16, v18 + 12);
      v25 = *v22;
      *v25 = v26[0];
      *((_DWORD *)v25 + 2) = v18;
      v20 = RtlValidateDynamicFixupRelocation(*v22, a2, a3, &a6);
      if ( v20 < 0 )
      {
        goto LABEL_9;
      }
      v13 = 1;
      *(_DWORD *)(v11 + 4) += a6;
    }
    v9 = a1;
  }
  if ( !v13 )
  {
    v20 = -1073741637;
    goto LABEL_9;
  }
  return 0;
}
