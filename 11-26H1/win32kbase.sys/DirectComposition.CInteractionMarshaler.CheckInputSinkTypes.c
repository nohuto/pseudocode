/*
 * XREFs of ?CheckInputSinkTypes@CInteractionMarshaler@DirectComposition@@AEAAJXZ
 * Callers:
 *     ?SetDefaultConfiguration@CInteractionMarshaler@DirectComposition@@QEAAJXZ
 *     ?SetInputSinkHelper@CInteractionMarshaler@DirectComposition@@QEAAJPEAXPEA_N@Z
 * Callees:
 *     ?ClearConfiguration@CInteractionConfigurationGroup@DirectComposition@@QEAAXXZ
 *     ?QueryInputQueueTypes@CInputSink@@QEBAJPEAUCOMPOSITION_INPUT_SINK_QUERY_V2@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetConfigurationAll@CInteractionConfigurationGroup@DirectComposition@@QEAAJW4Enum@InteractionInputType@@@Z
 *     RIMLockShared
 */

__int64 __fastcall DirectComposition::CInteractionMarshaler::CheckInputSinkTypes(
        DirectComposition::CInteractionMarshaler *this)
{
  int v1; // ebp
  __int64 v3; // rbx
  int v4; // edi
  char v5; // r14
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( (*((_BYTE *)this + 332) & 1) != 0 )
  {
    v3 = *((_QWORD *)this + 33);
    v4 = 0;
    v5 = 0;
    v8 = 0LL;
    v7 = 0LL;
    if ( v3 )
    {
      RIMLockShared((PULONG_PTR)(v3 + 32));
      CInputSink::QueryInputQueueTypes((CInputSink *)(v3 + 24), (struct COMPOSITION_INPUT_SINK_QUERY_V2 *)&v7);
      CPushLock::ReleaseLock((PULONG_PTR)(v3 + 32));
      v4 = v8;
    }
    else
    {
      v5 = 1;
    }
    DirectComposition::CInteractionConfigurationGroup::ClearConfiguration((DirectComposition::CInteractionMarshaler *)((char *)this + 56));
    if ( v5 || v4 > 1 )
    {
      v1 = DirectComposition::CInteractionConfigurationGroup::SetConfigurationAll((__int64)this + 56, 3);
      if ( v1 < 0 )
      {
LABEL_11:
        *((_DWORD *)this + 4) |= 0x200u;
        return (unsigned int)v1;
      }
      if ( v5 )
      {
        goto LABEL_7;
      }
    }
    if ( SDWORD1(v7) > 1 )
    {
LABEL_7:
      *((_DWORD *)this + 17) |= 1u;
      v1 = 0;
      *((_DWORD *)this + 35) = -805306369;
    }
    if ( v5 || SHIDWORD(v7) > 1 )
    {
      v1 = DirectComposition::CInteractionConfigurationGroup::SetConfigurationAll((__int64)this + 56, 1);
      if ( v1 >= 0 )
      {
        v1 = DirectComposition::CInteractionConfigurationGroup::SetConfigurationAll((__int64)this + 56, 2);
      }
    }
    goto LABEL_11;
  }
  return 0LL;
}
