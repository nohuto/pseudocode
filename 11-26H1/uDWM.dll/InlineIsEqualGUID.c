/*
 * XREFs of InlineIsEqualGUID
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall InlineIsEqualGUID(_DWORD *a1, GUID *a2)
{
  return *a1 == a2->Data1
      && a1[1] == *(_DWORD *)&a2->Data2
      && a1[2] == *(_DWORD *)a2->Data4
      && a1[3] == *(_DWORD *)&a2->Data4[4];
}
