/*
 * XREFs of ??1?$unique_ptr@VCSuperWetInkManager@@U?$default_delete@VCSuperWetInkManager@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     ??R?$default_delete@VCSuperWetInkManager@@@std@@QEBAXPEAVCSuperWetInkManager@@@Z
 */

void __fastcall std::unique_ptr<CSuperWetInkManager>::~unique_ptr<CSuperWetInkManager>(CSuperWetInkManager **a1)
{
  if ( *a1 )
  {
    std::default_delete<CSuperWetInkManager>::operator()((__int64)a1, *a1);
  }
}
