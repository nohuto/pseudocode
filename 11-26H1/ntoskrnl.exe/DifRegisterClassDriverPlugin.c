/*
 * XREFs of DifRegisterClassDriverPlugin
 * Callers:
 *     <none>
 * Callees:
 *     VfTargetDriversGetNode
 *     ViAddVerifierSpecialThunks
 *     ViAddVerifierThunks
 */

__int64 __fastcall DifRegisterClassDriverPlugin(int a1, unsigned __int64 *a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 Node; // rax
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v12; // eax
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( !(_DWORD)VfRuleClasses )
  {
    return 3221228660LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  Node = VfTargetDriversGetNode(retaddr);
  if ( !Node )
  {
    return 3221228660LL;
  }
  v10 = *(_DWORD *)(Node + 56);
  if ( !v10 )
  {
    return 3221228660LL;
  }
  if ( v10 != a1 )
  {
    return 3221228660LL;
  }
  if ( v10 >= 0x40 )
  {
    return 3221228660LL;
  }
  v11 = v10 & 0x1F;
  v12 = *((_DWORD *)&VfRuleClasses + ((unsigned __int64)v10 >> 5));
  if ( !_bittest(&v12, v11) )
  {
    return 3221228660LL;
  }
  if ( a4 )
  {
    return ViAddVerifierSpecialThunks(a4, a2, a3);
  }
  return ViAddVerifierThunks(a2, a3);
}
