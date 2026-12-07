/*
 * XREFs of ?OpenPropertyKey@NetSetupPropertyBag@@AEAAJAEBU_NETSETUPPROPKEY@@AEAVKRegKey@@@Z
 * Callers:
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadGuid@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAU_GUID@@@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ReadStringArray@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$KArray@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$00@Rtl@@@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?ReadUint64@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_K@Z
 * Callees:
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 *     __security_check_cookie
 *     GetPkeyName
 */

__int64 __fastcall NetSetupPropertyBag::OpenPropertyKey(
        void ***this,
        const struct _NETSETUPPROPKEY *a2,
        struct KRegKey *a3)
{
  void **v5; // rax
  __int64 v6; // rdx
  void *v7; // r9
  wchar_t *v8; // rax
  __int64 result; // rax
  __int16 v10; // dx
  struct _UNICODE_STRING v11; // [rsp+20h] [rbp-88h] BYREF
  wchar_t v12[48]; // [rsp+30h] [rbp-78h] BYREF

  GetPkeyName((unsigned int *)a2, v12);
  v5 = *this;
  v11 = 0LL;
  v6 = 0x7FFFLL;
  v7 = *v5;
  v8 = v12;
  do
  {
    if ( !*v8 )
    {
      break;
    }
    ++v8;
    --v6;
  }
  while ( v6 );
  result = 3221225485LL;
  if ( v6 )
  {
    result = 0LL;
    v10 = 2 * v6;
    v11.Length = -2 - v10;
    v11.MaximumLength = -v10;
    v11.Buffer = v12;
  }
  if ( (int)result >= 0 )
  {
    return KRegKey::Open(a3, 1u, &v11, v7);
  }
  return result;
}
