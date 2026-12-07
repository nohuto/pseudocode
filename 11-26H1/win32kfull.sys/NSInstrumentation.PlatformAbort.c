/*
 * XREFs of ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 * Callers:
 *     ?Free@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall NSInstrumentation::PlatformAbort(int a1, ULONG_PTR a2)
{
  __int64 result; // rax
  int v3; // ecx
  int v4; // ecx

  result = 0LL;
  if ( !a1 )
  {
    KeBugCheckEx(0x164u, 9uLL, a2, 0LL, 0LL);
  }
  v3 = a1 - 1;
  if ( !v3 )
  {
    KeBugCheckEx(0x164u, 0x23uLL, a2, 0LL, 0LL);
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    KeBugCheckEx(0x164u, 0x22uLL, a2, 0LL, 0LL);
  }
  if ( v4 == 1 )
  {
    KeBugCheckEx(0x164u, 0x21uLL, a2, 0LL, 0LL);
  }
  return result;
}
