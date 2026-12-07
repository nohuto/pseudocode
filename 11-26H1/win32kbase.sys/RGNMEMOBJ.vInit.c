/*
 * XREFs of ?vInit@RGNMEMOBJ@@QEAAXXZ
 * Callers:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     GreCombineRgn
 *     GreExtCreateRegion
 * Callees:
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall RGNMEMOBJ::vInit(RGNMEMOBJ *this)
{
  _QWORD *v1; // rdx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  const struct REGION_CORE *v10; // rdi
  unsigned int (__fastcall **v11)(const struct REGION_CORE *); // rbx

  v1 = qword_1402ACAE8;
  v3 = *(_QWORD *)this;
  v4 = *(_QWORD *)this + 24LL;
  if ( qword_1402ACAE8 )
  {
    v10 = (const struct REGION_CORE *)(v4 & -(__int64)(v3 != 0));
    v11 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
    (*(void (__fastcall **)(const struct REGION_CORE *))(*qword_1402ACAE8 + 120LL))(v10);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v11, v10);
  }
  else
  {
    v5 = -v3;
    v6 = v4 & -(__int64)(v5 != 0);
    v7 = *(_QWORD *)(v6 + 8);
    *(_QWORD *)(v6 + 0x10) = 16LL;
    if ( v7 < 0x10 )
    {
      *(_QWORD *)((v4 & -(__int64)(v5 != 0)) + 0x10) = v7;
      RustOnZeroSizedScanCallback();
      v1 = qword_1402ACAE8;
    }
    *(_DWORD *)(v6 + 24) = 1;
    *(_OWORD *)(v6 + 28) = 0LL;
    if ( v1 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*v1 + 208LL))(v6);
    }
    else
    {
      v8 = *(_QWORD *)v6;
    }
    *(_DWORD *)v8 = 0;
    *(_DWORD *)(v8 + 4) = 0x80000000;
    *(_QWORD *)(v8 + 8) = 0x7FFFFFFFLL;
  }
  *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
  v9 = (_QWORD *)(*(_QWORD *)this + 80LL);
  v9[1] = v9;
  *v9 = v9;
}
