/*
 * XREFs of ?Init@CTileActivationTask@@QEAAJPEAUIShellItem@@PEBG1@Z @ 0x1802B0F38
 * Callers:
 *     ?_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIShellItem@@PEBG4@Z @ 0x1802A8268 (-_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TIL.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 __fastcall CTileActivationTask::Init(
        CTileActivationTask *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 96,
             (__int64)a4,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 72,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( (int)result >= 0 )
      return CMarshaledInterface::Marshal(
               (__int64 *)this + 15,
               (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (__int64)a2,
               1);
  }
  return result;
}
