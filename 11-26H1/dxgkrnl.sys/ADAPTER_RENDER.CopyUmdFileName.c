/*
 * XREFs of ?CopyUmdFileName@ADAPTER_RENDER@@QEBAJPEAU_D3DKMT_UMDFILENAMEINFO@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetUMDFileName@ADAPTER_RENDER@@AEBAJW4_KMTUMDVERSION@@AEAU_UNICODE_STRING@@@Z
 */

__int64 __fastcall ADAPTER_RENDER::CopyUmdFileName(ADAPTER_RENDER *this, struct _D3DKMT_UMDFILENAMEINFO *a2)
{
  __int64 Version; // rdx
  __int64 result; // rax
  wchar_t *Buffer; // r8
  WCHAR *UmdFileName; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  struct _UNICODE_STRING v10; // [rsp+20h] [rbp-18h] BYREF

  Version = (unsigned int)a2->Version;
  if ( (unsigned int)Version >= 6 )
  {
    return 3221225485LL;
  }
  v10 = 0LL;
  result = ADAPTER_RENDER::GetUMDFileName(this, Version, &v10);
  if ( (int)result >= 0 )
  {
    if ( !v10.Length )
    {
      return 3221225485LL;
    }
    Buffer = v10.Buffer;
    if ( v10.Length == 4 && *(_DWORD *)v10.Buffer == 4063292 )
    {
      return 3221225485LL;
    }
    UmdFileName = a2->UmdFileName;
    v7 = (unsigned __int64)v10.Length >> 1;
    v8 = 260LL;
    do
    {
      if ( !v7 )
      {
        break;
      }
      if ( !*Buffer )
      {
        break;
      }
      *UmdFileName++ = *Buffer++;
      --v7;
      --v8;
    }
    while ( v8 );
    v9 = UmdFileName - 1;
    if ( v8 )
    {
      v9 = UmdFileName;
    }
    result = v8 == 0 ? 0x80000005 : 0;
    *v9 = 0;
  }
  return result;
}
