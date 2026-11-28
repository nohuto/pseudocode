/*
 * XREFs of ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z @ 0x1800C00D4
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x1800BD6A0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(
        Performance::TdhTools::CEventInformation *this,
        const struct _TRACE_EVENT_INFO *const a2,
        unsigned __int64 a3)
{
  char *v7; // rax
  __int64 ProviderNameOffset; // rcx
  char *v9; // rax
  __int64 TaskNameOffset; // rcx
  char *v11; // rax
  __int64 OpcodeNameOffset; // rcx
  char *v13; // rax
  __int64 LevelNameOffset; // rcx
  char *v15; // rax
  __int64 ChannelNameOffset; // rcx
  ULONG PropertyCount; // r14d
  _DWORD *v18; // rax
  _DWORD *v19; // rcx
  int i; // edx
  ULONG j; // r10d
  unsigned __int64 v22; // rcx
  __int64 NameOffset; // rax
  char *v24; // rax
  bool v25; // cf
  __int64 MapNameOffset; // rax
  char *v27; // rax
  __int64 v28; // rax
  _WORD *v29; // r8
  unsigned __int64 v30; // rdx
  __int64 v31; // [rsp+20h] [rbp-28h]

  v31 = -2LL;
  if ( *((_QWORD *)this + 8) )
    return 2147549183LL;
  if ( a3 < 0x70 )
    return 2147942487LL;
  if ( a3 < 24 * (unsigned __int64)a2->PropertyCount + 112 )
    return 2147942487LL;
  if ( a2->ProviderNameOffset )
  {
    ProviderNameOffset = a2->ProviderNameOffset;
    v7 = 0LL;
    if ( ProviderNameOffset + 2 < a3 )
      v7 = (char *)a2 + ProviderNameOffset;
  }
  else
  {
    v7 = 0LL;
  }
  *(_QWORD *)this = v7;
  if ( a2->TaskNameOffset )
  {
    TaskNameOffset = a2->TaskNameOffset;
    v9 = 0LL;
    if ( TaskNameOffset + 2 < a3 )
      v9 = (char *)a2 + TaskNameOffset;
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)this + 1) = v9;
  if ( a2->OpcodeNameOffset )
  {
    OpcodeNameOffset = a2->OpcodeNameOffset;
    v11 = 0LL;
    if ( OpcodeNameOffset + 2 < a3 )
      v11 = (char *)a2 + OpcodeNameOffset;
  }
  else
  {
    v11 = 0LL;
  }
  *((_QWORD *)this + 2) = v11;
  if ( a2->LevelNameOffset )
  {
    LevelNameOffset = a2->LevelNameOffset;
    v13 = 0LL;
    if ( LevelNameOffset + 2 < a3 )
      v13 = (char *)a2 + LevelNameOffset;
  }
  else
  {
    v13 = 0LL;
  }
  *((_QWORD *)this + 3) = v13;
  if ( a2->ChannelNameOffset )
  {
    ChannelNameOffset = a2->ChannelNameOffset;
    v15 = 0LL;
    if ( ChannelNameOffset + 2 < a3 )
      v15 = (char *)a2 + ChannelNameOffset;
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)this + 4) = v15;
  *((_DWORD *)this + 18) = a2->Flags & 0xF;
  *((_DWORD *)this + 19) = (unsigned int)a2->Flags >> 4;
  if ( a2->PropertyCount )
  {
    PropertyCount = a2->PropertyCount;
    v18 = operator new[](saturated_mul(PropertyCount, 0x40uLL));
    if ( v18 )
    {
      v19 = v18;
      for ( i = PropertyCount - 1; i >= 0; --i )
      {
        *(_QWORD *)v19 = 0LL;
        v19[2] = 0;
        *((_QWORD *)v19 + 2) = 0LL;
        *((_QWORD *)v19 + 3) = 0LL;
        v19[8] = 0;
        *((_QWORD *)v19 + 5) = 0LL;
        *((_QWORD *)v19 + 6) = 0LL;
        *((_QWORD *)v19 + 7) = 0LL;
        v19 += 16;
      }
    }
    else
    {
      v18 = 0LL;
    }
    *((_QWORD *)this + 8) = v18;
    *((_DWORD *)this + 13) = a2->PropertyCount;
    *((_DWORD *)this + 14) = a2->TopLevelPropertyCount;
    for ( j = 0; j < a2->PropertyCount; ++j )
    {
      v22 = *((_QWORD *)this + 8) + ((unsigned __int64)j << 6);
      NameOffset = a2->EventPropertyInfoArray[j].NameOffset;
      if ( (_DWORD)NameOffset )
      {
        v25 = NameOffset + 2 < a3;
        v24 = 0LL;
        if ( v25 )
          v24 = (char *)a2 + a2->EventPropertyInfoArray[j].NameOffset;
      }
      else
      {
        v24 = 0LL;
      }
      *(_QWORD *)v22 = v24;
      *(_DWORD *)(v22 + 8) = a2->EventPropertyInfoArray[j].Flags;
      *(_DWORD *)(v22 + 16) = a2->EventPropertyInfoArray[j].nonStructType.InType;
      *(_DWORD *)(v22 + 20) = a2->EventPropertyInfoArray[j].nonStructType.OutType;
      *(_WORD *)(v22 + 32) = a2->EventPropertyInfoArray[j].nonStructType.InType;
      *(_WORD *)(v22 + 34) = a2->EventPropertyInfoArray[j].nonStructType.OutType;
      if ( (a2->EventPropertyInfoArray[j].Flags & 1) == 0 )
      {
        MapNameOffset = a2->EventPropertyInfoArray[j].nonStructType.MapNameOffset;
        if ( (_DWORD)MapNameOffset )
        {
          v25 = MapNameOffset + 2 < a3;
          v27 = 0LL;
          if ( v25 )
            v27 = (char *)a2 + a2->EventPropertyInfoArray[j].nonStructType.MapNameOffset;
        }
        else
        {
          v27 = 0LL;
        }
        *(_QWORD *)(v22 + 24) = v27;
      }
      if ( (*(_DWORD *)(v22 + 8) & 0x80) != 0 )
      {
        *(_DWORD *)(v22 + 40) = a2->EventPropertyInfoArray[j].nonStructType.OutType;
        v28 = a2->EventPropertyInfoArray[j].nonStructType.MapNameOffset;
        if ( (_DWORD)v28 )
        {
          v29 = (_WORD *)((char *)a2 + v28);
          v30 = a3 - v28;
          if ( a3 - v28 >= 2 )
          {
            *(_WORD *)(v22 + 44) = *v29++;
            v30 -= 2LL;
            if ( v30 >= 2 )
            {
              *(_WORD *)(v22 + 46) = *v29++;
              v30 -= 2LL;
            }
          }
          if ( *(_WORD *)(v22 + 46) )
          {
            if ( v30 < *(unsigned __int16 *)(v22 + 46) )
              *(_WORD *)(v22 + 46) = 0;
            else
              *(_QWORD *)(v22 + 48) = v29;
          }
        }
      }
      *(_WORD *)(v22 + 56) = a2->EventPropertyInfoArray[j].count;
      *(_WORD *)(v22 + 58) = a2->EventPropertyInfoArray[j].length;
      *(_DWORD *)(v22 + 60) = a2->EventPropertyInfoArray[j].Reserved & 0xFFFFFFF;
    }
  }
  return 0LL;
}
