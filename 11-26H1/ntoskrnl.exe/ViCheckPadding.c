/*
 * XREFs of ViCheckPadding
 * Callers:
 *     ViFreeMapRegisterFile
 *     ViSpecialFreeCommonBuffer
 * Callees:
 *     VfReportIssueWithOptions
 *     ViCheckTag
 *     ViHalPreprocessOptions
 *     ViHasBufferBeenTouched
 */

void __fastcall ViCheckPadding(_BYTE *a1, unsigned int a2, ULONG_PTR a3, unsigned int a4)
{
  _BYTE *v7; // rax
  ULONG_PTR v8; // rbx
  _BYTE *v9; // r14
  ULONG_PTR v10; // rcx
  _BYTE *v11; // rbp
  __int64 v12; // r9
  unsigned __int64 v13; // r15
  _BYTE *v14; // rax
  ULONG_PTR v15; // rdi
  _BYTE *v16; // rax
  ULONG_PTR v17; // rdi

  if ( a4 != a2 )
  {
    if ( a4 )
    {
      v9 = (_BYTE *)(a3 + a4);
      v10 = a3 - (_QWORD)a1;
      v11 = &a1[a2 - (_QWORD)v9];
      v12 = a3 - (unsigned __int64)a1 >= 8;
      v13 = a3 - (_QWORD)a1 - 8;
      if ( a3 - (unsigned __int64)a1 < 8 )
      {
        v13 = a3 - (_QWORD)a1;
      }
      if ( (unsigned __int64)v11 >= 8 )
      {
        v11 -= 8;
        v9 += 8;
        LOBYTE(v12) = 3 - (v10 < 8);
      }
      ViCheckTag(a3, a4, 0, v12);
      v14 = ViHasBufferBeenTouched(a1, v13);
      v15 = (ULONG_PTR)v14;
      if ( v14 )
      {
        ViHalPreprocessOptions(
          Response,
          "Padding before allocation at %p has been illegally modified at %p.",
          268435471LL,
          4LL,
          a3,
          (__int64)v14);
        VfReportIssueWithOptions(0xE6u, 0xFuLL, 4uLL, a3, v15, Response);
      }
      v16 = ViHasBufferBeenTouched(v9, (unsigned __int64)v11);
      v17 = (ULONG_PTR)v16;
      if ( v16 )
      {
        ViHalPreprocessOptions(
          byte_140E0EB88,
          "Padding after allocation at %p has been illegally modified at %p.",
          268435471LL,
          5LL,
          a3,
          (__int64)v16);
        VfReportIssueWithOptions(0xE6u, 0xFuLL, 5uLL, a3, v17, byte_140E0EB88);
      }
    }
    else
    {
      v7 = ViHasBufferBeenTouched(a1, a2);
      v8 = (ULONG_PTR)v7;
      if ( v7 )
      {
        ViHalPreprocessOptions(
          &dword_140E0EB90,
          "Verified driver or hardware has corrupted memory at %p.",
          268435471LL,
          3LL,
          (__int64)v7,
          0LL);
        VfReportIssueWithOptions(0xE6u, 0xFuLL, 3uLL, v8, 0LL, &dword_140E0EB90);
      }
    }
  }
}
