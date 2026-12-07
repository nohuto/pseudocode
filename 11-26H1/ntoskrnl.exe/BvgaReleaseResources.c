/*
 * XREFs of BvgaReleaseResources
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     InbvIsBootDriverInstalled
 */

void __fastcall BvgaReleaseResources(__int64 a1)
{
  unsigned __int64 i; // rbx

  for ( i = 1LL; i < 7; ++i )
  {
    if ( qword_140F87C18[i] && (!InbvIsBootDriverInstalled(a1) || i != 3 && i != 5) )
    {
      ExFreePoolWithTag((PVOID)qword_140F87C18[i], 0);
      qword_140F87C18[i] = 0LL;
      dword_140F87BDC[i] = 0;
    }
  }
}
