/*
 * XREFs of GreSetLayout
 * Callers:
 *     _GetDCEx
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?dwSetLayout@DC@@QEAAKJK@Z
 */

__int64 __fastcall GreSetLayout(HDC a1, int a2, int a3)
{
  unsigned int v5; // ebx
  DC *v7[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  if ( v7[0] )
  {
    v5 = DC::dwSetLayout(v7[0], a2, a3);
  }
  else
  {
    v5 = -1;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
  return v5;
}
