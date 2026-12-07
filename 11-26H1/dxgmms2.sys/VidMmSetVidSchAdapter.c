/*
 * XREFs of VidMmSetVidSchAdapter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VidMmSetVidSchAdapter(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
}
