/*
 * XREFs of ?vScale@RGNOBJ@@QEAAXVPOINTFL@@@Z
 * Callers:
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 * Callees:
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vScale@ERECTL@@QEAAXAEBVPOINTFL@@@Z
 *     _guard_dispatch_icall
 *     bFToL
 */

void __fastcall RGNOBJ::vScale(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned int v4; // edi
  struct SCAN *pScan; // rbx
  unsigned int v6; // r8d
  __int64 i; // rbp
  double v8; // xmm0_8
  int v9; // eax
  double v10; // xmm0_8
  int v11; // eax
  double v12; // xmm0_8
  unsigned int (__fastcall **v13)(const struct REGION_CORE *); // rbx
  const struct REGION_CORE *v14; // rdi
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF
  __int128 v16; // [rsp+28h] [rbp-20h] BYREF

  v3 = *a1;
  v15 = a2;
  if ( qword_1402ACAE8 )
  {
    v13 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v14 = (const struct REGION_CORE *)((v3 + 24) & -(__int64)(v3 != 0));
    (*(void (__fastcall **)(const struct REGION_CORE *))(*qword_1402ACAE8 + 280LL))(v14);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v13, v14);
  }
  else
  {
    v4 = *(_DWORD *)(v3 + 48);
    if ( v4 > 1 )
    {
      pScan = REGION_CORE::get_pScan((REGION_CORE *)(v3 + 24));
      v6 = 6;
      do
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)pScan; i = (unsigned int)(i + 1) )
        {
          *(_QWORD *)&v8 = COERCE_UNSIGNED_INT((float)*((int *)pScan + i + 3));
          *(float *)&v8 = *(float *)&v8 * *(float *)&v15;
          bFToL(v8, (int *)pScan + i + 3, v6);
        }
        v9 = *((_DWORD *)pScan + 1);
        if ( v9 != 0x80000000 )
        {
          *(_QWORD *)&v10 = COERCE_UNSIGNED_INT((float)v9);
          *(float *)&v10 = *(float *)&v10 * *((float *)&v15 + 1);
          bFToL(v10, (int *)pScan + 1, v6);
        }
        v11 = *((_DWORD *)pScan + 2);
        if ( v11 != 0x7FFFFFFF )
        {
          *(_QWORD *)&v12 = COERCE_UNSIGNED_INT((float)v11);
          *(float *)&v12 = *(float *)&v12 * *((float *)&v15 + 1);
          bFToL(v12, (int *)pScan + 2, v6);
        }
        pScan = (struct SCAN *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
        --v4;
      }
      while ( v4 );
      v16 = *(_OWORD *)(*a1 + 52);
      ERECTL::vScale((ERECTL *)&v16, (const struct POINTFL *)&v15);
      *(_OWORD *)(*a1 + 52) = v16;
    }
  }
}
