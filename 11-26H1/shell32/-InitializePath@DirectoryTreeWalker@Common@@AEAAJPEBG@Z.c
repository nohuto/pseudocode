/*
 * XREFs of ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180578A1C
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180578DBC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180195170 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x180578B70 (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180578C64 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::InitializePath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rdi
  __int64 v8; // rdx
  const unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // rcx
  bool v11; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  bool v13; // [rsp+70h] [rbp+30h] BYREF
  bool v14; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  v13 = 0;
  v11 = 0;
  v14 = 0;
  result = Common::DirectoryTreeWalker::IsRootValidToWalk(a2, &v12, &v13, &v11, &v14);
  if ( !(_DWORD)result )
  {
    v5 = v12;
    if ( !v13 )
    {
      if ( v14 )
        v5 = v12 + 6;
      else
        v5 = v12 + 4;
    }
    if ( v5 <= 0x7FFF )
    {
      v6 = (unsigned __int16 *)operator new(0x10000uLL);
      v7 = v6;
      if ( v6 )
      {
        if ( v13 )
        {
          RtlStringCchCopyW(v6, 0x8000uLL, a2);
        }
        else
        {
          if ( v14 )
          {
            RtlStringCchCopyW(v6, 0x8000uLL, L"\\\\?\\UNC\\");
            v9 = a2 + 2;
          }
          else
          {
            RtlStringCchCopyW(v6, 0x8000uLL, L"\\\\?\\");
            v9 = a2;
          }
          RtlStringCchCatW(v7, v8, v9);
        }
        if ( v7[v5 - 1] == 92 )
          v7[--v5] = 0;
        v10 = (unsigned __int16 *)*((_QWORD *)this + 1);
        if ( v10 != v7 )
        {
          CZeroInitNew::operator delete(v10);
          *((_QWORD *)this + 1) = v7;
        }
        *((_QWORD *)this + 2) = v5;
        result = 0LL;
        *((_QWORD *)this + 3) = v5;
      }
      else
      {
        return 14LL;
      }
    }
    else
    {
      return 206LL;
    }
  }
  return result;
}
