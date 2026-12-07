/*
 * XREFs of ?WilFailFastHook@@YA_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilFailFastForHR@@YAXJPEBX@Z
 */

void __fastcall __noreturn WilFailFastHook(const struct wil::FailureInfo *a1)
{
  void *v1; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void *)*((_QWORD *)a1 + 17);
  if ( !v1 )
  {
    v1 = retaddr;
  }
  MilFailFastForHR(*((_DWORD *)a1 + 2), v1);
  JUMPOUT(0x18000F3CDLL);
}
