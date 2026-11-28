/*
 * XREFs of sub_1805BBCE0 @ 0x1805BBCE0
 * Callers:
 *     ?RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z @ 0x1805BB4AC (-RefreshJson@CQuestionLoader@FeedbackQuestions@Internal@Windows@@IEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     sub_1805BBB98 @ 0x1805BBB98 (sub_1805BBB98.c)
 */

__int64 __fastcall sub_1805BBCE0(LPCWSTR pszFile, WCHAR **a2)
{
  int v4; // ebx
  IStream *pstm; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  v4 = SHCreateStreamOnFileEx(pszFile, 0, 0, 0, 0LL, &pstm);
  if ( v4 >= 0 )
    v4 = sub_1805BBB98(pstm, a2);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v4;
}
