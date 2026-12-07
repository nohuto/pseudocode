/*
 * XREFs of ?RtlStringCbLengthW@@YAJPEBG_KPEA_K@Z
 * Callers:
 *     ?InitializeDisplayUserModeDriverNames@ADAPTER_RENDER@@AEAAJPEAU_UNICODE_STRING@@0@Z
 *     ?InitializeUserModeDriverNames@ADAPTER_RENDER@@AEAAJPEAU_UNICODE_STRING@@0@Z
 *     DpiAppendStringToString
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  signed int v4; // ecx
  __int64 v5; // rax

  if ( a1 && (v3 = a2 >> 1, a2 >> 1 <= 0x7FFFFFFF) )
  {
    if ( a2 >= 2 )
    {
      do
      {
        if ( !*a1 )
        {
          break;
        }
        ++a1;
        --v3;
      }
      while ( v3 );
    }
    v4 = v3 == 0 ? 0xC000000D : 0;
    v5 = ((a2 >> 1) - v3) & -(__int64)(v3 != 0);
  }
  else
  {
    v5 = 0LL;
    v4 = -1073741811;
  }
  if ( a3 )
  {
    if ( v4 < 0 )
    {
      *a3 = 0LL;
    }
    else
    {
      *a3 = 2 * v5;
    }
  }
  return (unsigned int)v4;
}
