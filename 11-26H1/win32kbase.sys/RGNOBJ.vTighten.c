/*
 * XREFs of ?vTighten@RGNOBJ@@QEAAXXZ
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     GreExtCreateRegion
 * Callees:
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall RGNOBJ::vTighten(RGNOBJ *this)
{
  __int64 v2; // rcx
  int v3; // edi
  int v4; // ebx
  signed int v5; // esi
  struct SCAN *pscnTail; // rax
  struct SCAN *pScan; // rdx
  int v8; // r8d
  int v9; // eax
  unsigned int (__fastcall **v10)(const struct REGION_CORE *); // rbx
  const struct REGION_CORE *v11; // rdi
  __int128 v12; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)this;
  if ( qword_1402ACAE8 )
  {
    v10 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    v11 = (const struct REGION_CORE *)((v2 + 24) & -(__int64)(v2 != 0));
    (*(void (__fastcall **)(const struct REGION_CORE *))(*qword_1402ACAE8 + 264LL))(v11);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v10, v11);
  }
  else
  {
    v3 = *(_DWORD *)(v2 + 48);
    if ( v3 == 1 )
    {
      *(_OWORD *)(v2 + 52) = 0LL;
    }
    else
    {
      v4 = 0x7FFFFFFF;
      v5 = 0x80000000;
      LODWORD(v12) = 0x7FFFFFFF;
      pscnTail = REGION_CORE::get_pscnTail((REGION_CORE *)(v2 + 24));
      HIDWORD(v12) = *(_DWORD *)((char *)pscnTail - (unsigned int)(4 * *((_DWORD *)pscnTail - 1) + 16) + 4);
      pScan = REGION_CORE::get_pScan((REGION_CORE *)(*(_QWORD *)this + 24LL));
      DWORD1(v12) = *((_DWORD *)pScan + 2);
      if ( !v3 )
      {
        goto LABEL_7;
      }
      do
      {
        v8 = *(_DWORD *)pScan;
        --v3;
        if ( *(_DWORD *)pScan )
        {
          v9 = *((_DWORD *)pScan + 3);
          if ( v4 <= v9 )
          {
            v9 = v4;
          }
          v4 = v9;
          LODWORD(v12) = v9;
          if ( v5 < *((_DWORD *)pScan + (unsigned int)(v8 - 1) + 3) )
          {
            v5 = *((_DWORD *)pScan + (unsigned int)(v8 - 1) + 3);
            LODWORD(v12) = v9;
          }
        }
        pScan = (struct SCAN *)((char *)pScan + (unsigned int)(4 * v8 + 16));
      }
      while ( v3 );
      DWORD2(v12) = v5;
      if ( v4 >= v5 )
      {
LABEL_7:
        LODWORD(v12) = 0;
        DWORD2(v12) = 0;
      }
      *(_OWORD *)(*(_QWORD *)this + 52LL) = v12;
    }
  }
}
