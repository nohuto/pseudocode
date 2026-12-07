/*
 * XREFs of LdrpFindDllActivationContext
 * Callers:
 *     LdrpMapAndSnapDependency
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpLogInternal
 *     RtlReleaseActivationContext
 */

__int64 __fastcall LdrpFindDllActivationContext(_QWORD *a1)
{
  __int64 result; // rax
  struct _PEB *v3; // rdx
  _WORD *v4; // rdx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  _ACTIVATION_CONTEXT *v8; // rcx
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  result = 0LL;
  v9 = 0LL;
  if ( LdrpManifestProberRoutine )
  {
    v3 = NtCurrentPeb();
    if ( a1 != (_QWORD *)LdrpImageEntry || !v3->ActivationContextData )
    {
      v4 = (_WORD *)a1[10];
      if ( a1 == (_QWORD *)LdrpImageEntry
        && *v4 == 92
        && v4[1] == 63
        && v4[2] == 63
        && v4[3] == 92
        && v4[4]
        && v4[5] == 58
        && v4[6] == 92 )
      {
        v4 += 4;
      }
      v5 = ((__int64 (__fastcall *)(_QWORD, _WORD *, __int64 *))LdrpManifestProberRoutine)(a1[6], v4, &v9);
      v6 = v5;
      if ( v5 == -1073741809
        || (unsigned int)(v5 + 1073741687) <= 2
        || v5 == -1073741637
        || v5 == -1073741822
        || v5 == -1073741308 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrsnap.c",
          743LL,
          "LdrpFindDllActivationContext",
          2,
          "Probing for the manifest of DLL \"%wZ\" failed with status 0x%08lx\n",
          a1 + 9,
          v5);
        v6 = 0;
      }
      v7 = v9;
      if ( v9 )
      {
        v8 = (_ACTIVATION_CONTEXT *)a1[17];
        if ( v8 )
        {
          RtlReleaseActivationContext(v8);
          v7 = v9;
        }
        a1[17] = v7;
      }
      if ( v6 < 0 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrsnap.c",
          772LL,
          "LdrpFindDllActivationContext",
          0,
          "Querying the active activation context failed with status 0x%08lx\n",
          v6);
      }
      return (unsigned int)v6;
    }
  }
  return result;
}
