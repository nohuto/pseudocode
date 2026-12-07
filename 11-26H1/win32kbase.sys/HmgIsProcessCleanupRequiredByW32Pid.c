/*
 * XREFs of HmgIsProcessCleanupRequiredByW32Pid
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vCleanupLCSPs@@YAXK@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 * Callees:
 *     ??0ReferencedW32Process@@QEAA@K@Z
 *     ??1ReferencedW32Process@@QEAA@XZ
 */

_BOOL8 __fastcall HmgIsProcessCleanupRequiredByW32Pid(int a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  if ( a1 && a1 != -2147483630 )
  {
    ReferencedW32Process::ReferencedW32Process((ReferencedW32Process *)&v3, a1);
    if ( v3 )
    {
      v1 = *(_DWORD *)(v3 + 64) != 0;
    }
    ReferencedW32Process::~ReferencedW32Process((ReferencedW32Process *)&v3);
  }
  return v1;
}
