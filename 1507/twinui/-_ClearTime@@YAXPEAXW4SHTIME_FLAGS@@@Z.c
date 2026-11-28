/*
 * XREFs of ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x180545ECC
 * Callers:
 *     _ConvertTimeHelper @ 0x180546034 (_ConvertTimeHelper.c)
 *     _ConvertFromCalDateTimeHelper @ 0x180546608 (_ConvertFromCalDateTimeHelper.c)
 * Callees:
 *     <none>
 */

void *__fastcall _ClearTime(_QWORD *a1, char a2)
{
  void *result; // rax

  switch ( a2 )
  {
    case 1:
      goto LABEL_7;
    case 2:
      result = 0LL;
      *a1 = 0LL;
      a1[1] = 0LL;
      return result;
    case 3:
LABEL_7:
      result = 0LL;
      *a1 = 0LL;
      break;
    case 4:
      return memset_0(a1, 0, 0x28uLL);
  }
  return result;
}
