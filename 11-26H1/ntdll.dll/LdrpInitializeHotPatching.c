/*
 * XREFs of LdrpInitializeHotPatching
 * Callers:
 *     LdrpInitializeInternal
 * Callees:
 *     ZwManageHotPatch
 */

int LdrpInitializeHotPatching()
{
  struct _PEB *v0; // rax
  char v1; // bl
  ULONG v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v3 = 0;
  v0 = NtCurrentPeb();
  if ( (v0->ProcessParameters->Flags & 0x2000000) != 0
    || (v1 = 1,
        v4 = 1LL,
        LODWORD(v0) = ZwManageHotPatch(ManageHotPatchCheckEnabled, &v4, 8u, &v3),
        (_DWORD)v0 == -1073741637)
    || (_DWORD)v0 == -1073741822 )
  {
    v1 = 0;
  }
  LdrpIsHotPatchingEnabled = v1;
  return (int)v0;
}
