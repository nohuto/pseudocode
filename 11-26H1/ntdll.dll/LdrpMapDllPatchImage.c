/*
 * XREFs of LdrpMapDllPatchImage
 * Callers:
 *     LdrpProcessWork
 * Callees:
 *     LdrpMapDllWithSectionHandle
 *     NtClose
 *     ZwManageHotPatch
 */

__int64 __fastcall LdrpMapDllPatchImage(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v3; // rdx
  NTSTATUS v4; // edi
  __int128 HotPatchInformation; // [rsp+20h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-20h]
  HANDLE Handle; // [rsp+40h] [rbp-10h]
  __int64 ReturnLength; // [rsp+60h] [rbp+10h] BYREF

  Handle = 0LL;
  v1 = *(_QWORD *)(a1 + 48);
  HotPatchInformation = 0LL;
  v7 = 0LL;
  v3 = *(_QWORD *)(v1 + 48) & 0xFFFFFFFFFFFFFFFCuLL;
  ReturnLength = 0LL;
  *((_QWORD *)&v7 + 1) = v3;
  LODWORD(HotPatchInformation) = 1;
  *((_QWORD *)&HotPatchInformation + 1) = 0x100000000DLL;
  LODWORD(v7) = 0x1000000;
  v4 = ZwManageHotPatch(ManageHotPatchCreatePatchSection, &HotPatchInformation, 0x28u, (PULONG)&ReturnLength);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 32) |= 0x4000000u;
    v4 = LdrpMapDllWithSectionHandle(a1, Handle);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v4;
}
