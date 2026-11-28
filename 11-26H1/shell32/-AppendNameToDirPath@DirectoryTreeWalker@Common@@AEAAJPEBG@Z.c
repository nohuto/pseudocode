/*
 * XREFs of ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1805788C8
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180578DBC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18016491C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180195170 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall Common::DirectoryTreeWalker::AppendNameToDirPath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r11
  unsigned __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( (unsigned __int64)(v4 + 1) > 0x7FFF )
    return 206;
  *(_WORD *)(*((_QWORD *)this + 1) + 2 * v4) = 92;
  v6 = ++*((_QWORD *)this + 2);
  v7 = *((_QWORD *)this + 1);
  v16 = 0LL;
  *(_WORD *)(v7 + 2 * v6) = 0;
  v8 = RtlStringCchLengthW(a2, v6, &v16);
  v11 = *(_QWORD *)(v10 + 16);
  v12 = *(_QWORD *)(v10 + 8);
  if ( v8 >= 0 )
  {
    v13 = v16;
    if ( v11 + v16 > 0x7FFF )
    {
      v14 = v11 - 1;
      *(_QWORD *)(v10 + 16) = v14;
      *(_WORD *)(v12 + 2 * v14) = 0;
      return 206;
    }
    RtlStringCchCatW(*(unsigned __int16 **)(v10 + 8), v9, a2);
    *(_QWORD *)(v15 + 16) += v13;
    return 0;
  }
  else
  {
    *(_QWORD *)(v10 + 16) = v11 - 1;
    *(_WORD *)(v12 + 2 * (v11 - 1)) = 0;
    return RtlNtStatusToDosErrorNoTeb(v8);
  }
}
