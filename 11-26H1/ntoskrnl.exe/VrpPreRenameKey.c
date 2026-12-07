/*
 * XREFs of VrpPreRenameKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 */

__int64 __fastcall VrpPreRenameKey(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  const wchar_t *v4; // rax
  __int64 *v5; // rcx
  GUID ActivityId; // [rsp+30h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v9; // [rsp+60h] [rbp-38h]
  __int64 v10; // [rsp+68h] [rbp-30h]
  const wchar_t *v11; // [rsp+70h] [rbp-28h]
  _DWORD v12[2]; // [rsp+78h] [rbp-20h] BYREF

  v2 = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v3 = *(_QWORD *)(a1 + 24);
  if ( (*(_DWORD *)(v3 + 36) & 0x20000000) != 0 )
  {
    if ( (unsigned int)dword_140E0A600 > 5 )
    {
      v4 = *(const wchar_t **)(v3 + 24);
      if ( v4 )
      {
        v5 = (__int64 *)(v3 + 16);
      }
      else
      {
        v4 = &cchOriginalDestLength;
        v5 = &EmptyUnicodeString;
      }
      v11 = v4;
      v12[0] = *(unsigned __int16 *)v5;
      v9 = v12;
      v10 = 2LL;
      v12[1] = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E0A600,
        (unsigned __int8 *)&byte_14005D7C7,
        &ActivityId,
        0LL,
        4u,
        &v8);
    }
    return (unsigned int)-1073741790;
  }
  return v2;
}
