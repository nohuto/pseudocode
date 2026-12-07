/*
 * XREFs of MiMapWorkingSetTypeToVm
 * Callers:
 *     MiPfCompleteInPageSupport
 *     MmAdjustWorkingSetSizeEx
 *     MmQuerySystemWorkingSetInformation
 * Callees:
 *     <none>
 */

void *__fastcall MiMapWorkingSetTypeToVm(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v6; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return &unk_140E3D8C0;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return &unk_140E37440;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return &unk_140E371C0;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return &unk_140E37300;
  }
  v6 = v4 - 2;
  if ( !v6 )
  {
    return &unk_140E376C0;
  }
  if ( v6 == 3 )
  {
    return &unk_140E37A80;
  }
  return 0LL;
}
