/*
 * XREFs of ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180378F50
 * Callers:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803790A8 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1803792E8 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIResourceManager::GetResourceId(CDUIResourceManager *this)
{
  __int64 result; // rax
  unsigned __int8 (*v3)(void); // rax
  unsigned __int64 v4; // rax

  result = *((unsigned int *)this + 5);
  if ( !(_DWORD)result )
  {
    v3 = (unsigned __int8 (*)(void))*((_QWORD *)this + 10);
    if ( v3 )
      v4 = (-(__int64)(v3() != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 28;
    else
      v4 = 28LL;
    result = *(unsigned int *)((char *)this + v4);
    *((_DWORD *)this + 5) = result;
  }
  return result;
}
