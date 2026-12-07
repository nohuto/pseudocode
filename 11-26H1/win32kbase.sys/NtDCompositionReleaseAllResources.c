/*
 * XREFs of NtDCompositionReleaseAllResources
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?ReleaseAllResources@CApplicationChannel@DirectComposition@@QEAAXPEA_N@Z
 *     _guard_dispatch_icall
 *     RtlWriteUCharToUser
 */

__int64 __fastcall NtDCompositionReleaseAllResources(__int64 a1, _BYTE *a2)
{
  char v3; // bl
  signed int v4; // edi
  struct DirectComposition::CApplicationChannel *v5; // rbx
  bool v7; // [rsp+38h] [rbp+10h] BYREF
  struct DirectComposition::CApplicationChannel *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v3 = 0;
  v7 = 0;
  v4 = a2 == 0LL ? 0xC000000D : 0;
  if ( a2 )
  {
    v4 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v8);
    if ( v4 >= 0 )
    {
      v5 = v8;
      DirectComposition::CApplicationChannel::ReleaseAllResources((RTL_GENERIC_TABLE *)v8, &v7);
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v5)(v5);
      v3 = v7;
    }
  }
  if ( v4 >= 0 )
  {
    RtlWriteUCharToUser(a2, v3);
  }
  return (unsigned int)v4;
}
