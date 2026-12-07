/*
 * XREFs of ??$__builtin_array_init_helper@UShaderLinkingSamplerDesc@@@@YAXPEAUShaderLinkingSamplerDesc@@_K@Z
 * Callers:
 *     ?SetStateOnDevice@CProjectedShadowRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall __builtin_array_init_helper<ShaderLinkingSamplerDesc>(__int64 a1)
{
  __int64 result; // rax

  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = "NoOp";
  *(_DWORD *)(a1 + 8) = 0;
  result = 0LL;
  *(_DWORD *)(a1 + 28) = 0;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 32) = "NoOp";
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_OWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 64) = "NoOp";
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_OWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 96) = "NoOp";
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  return result;
}
