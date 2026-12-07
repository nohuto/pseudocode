/*
 * XREFs of ?Initialize@CFlipAwayFence@@AEAAJAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 * Callers:
 *     ?Create@CFlipAwayFence@@SAJPEAU_LIST_ENTRY@@IAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@PEAPEAV1@@Z
 * Callees:
 *     DxgkGetSharedSyncObjectType
 *     DxgkOpenSyncObjectFromNtHandle2Internal
 *     memset
 */

__int64 __fastcall CFlipAwayFence::Initialize(CFlipAwayFence *this, HANDLE *a2)
{
  _OBJECT_TYPE *SharedSyncObjectType; // rax
  int v5; // edx
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v7; // [rsp+30h] [rbp-68h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+8h] BYREF

  Object = 0LL;
  SharedSyncObjectType = DxgkGetSharedSyncObjectType();
  v5 = ObReferenceObjectByHandle(a2[1], 0x1F0000u, SharedSyncObjectType, 1, &Object, 0LL);
  *((_QWORD *)this + 6) = Object;
  if ( v5 >= 0 )
  {
    memset(&v7, 0, sizeof(v7));
    v7.hNtHandle = a2[1];
    v7.hDevice = *((_DWORD *)this + 4);
    v7.Flags.Value = 131;
    v5 = DxgkOpenSyncObjectFromNtHandle2Internal(&v7, 0, 0LL);
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 10) = v7.hSyncObject;
    }
  }
  return (unsigned int)v5;
}
