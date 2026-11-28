/*
 * XREFs of ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800B5880
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800B5F8C (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800384DC (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003B2DC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall Common::DirectoryTreeWalker::AppendNameToDirPath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  char *v7; // r11
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 2);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFF )
    return 206;
  v5 = *((_QWORD *)this + 1);
  v12 = 0LL;
  *(_WORD *)(v5 + 2 * v3) = 92;
  ++*((_QWORD *)this + 2);
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  v6 = RtlStringCchLengthW(a2, 0x8000uLL, &v12);
  if ( v6 >= 0 )
  {
    v8 = *((_QWORD *)this + 2);
    v9 = v12;
    if ( v8 + v12 > 0x7FFF )
    {
      v10 = *((_QWORD *)this + 1);
      v11 = v8 - 1;
      *((_QWORD *)this + 2) = v11;
      *(_WORD *)(v10 + 2 * v11) = 0;
      return 206;
    }
    RtlStringCchCatW(*((unsigned __int16 **)this + 1), 0x8000LL, v7);
    *((_QWORD *)this + 2) += v9;
    return 0;
  }
  else
  {
    --*((_QWORD *)this + 2);
    *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
    return RtlNtStatusToDosErrorNoTeb(v6);
  }
}
