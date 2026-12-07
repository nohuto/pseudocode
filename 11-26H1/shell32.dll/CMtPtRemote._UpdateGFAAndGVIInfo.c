/*
 * XREFs of ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ
 * Callers:
 *     ?_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ
 *     ?_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z
 *     ?GetAttributes@CMtPtRemote@@UEAAKXZ
 *     ?GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z
 *     ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z
 *     ?GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z
 *     ?GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@GFAGVICALL@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CMtPtRemote::_UpdateGFAAndGVIInfo(CMtPtRemote *this)
{
  unsigned int v2; // edi
  DWORD TickCount; // eax
  __int64 v4; // rcx
  DWORD v5; // r8d
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax
  HANDLE EventW; // rax
  int v10; // esi
  DWORD v11; // eax

  v2 = 1;
  TickCount = GetTickCount();
  v4 = *((_QWORD *)this + 72);
  v5 = *(_DWORD *)(v4 + 148);
  if ( v5 > TickCount || TickCount - v5 > 0x88B8 )
  {
    *(_DWORD *)(v4 + 148) = TickCount;
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 1LL;
      v6[1] = 0LL;
      v6[2] = 0LL;
      v6[3] = 0LL;
      v8 = *((_QWORD *)this + 72);
      v7[3] = v8;
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 184));
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      v7[1] = EventW;
      if ( EventW && (int)StringCchCopyW((unsigned __int16 *)v7 + 8, 4uLL, (unsigned __int16 *)this + 26) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v7);
        if ( QueueUserWorkItem(_UpdateGFAAndGVIInfoCB, v7, 0x10u) )
        {
          v10 = 0;
          while ( 1 )
          {
            v11 = WaitForSingleObject((HANDLE)v7[1], 0x1F4u);
            if ( !v11 )
            {
              break;
            }
            if ( v11 != 258 )
            {
              v2 = 0;
              goto LABEL_17;
            }
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 1, -1, -1) )
            {
              *((_DWORD *)this + 149) = 400;
              v10 = 2;
            }
            ++v10;
            v2 = 0;
            if ( v10 >= 2 )
            {
              goto LABEL_17;
            }
          }
          v2 = 1;
        }
        else
        {
          GFAGVICALL::Release((GFAGVICALL *)v7);
        }
      }
LABEL_17:
      GFAGVICALL::Release((GFAGVICALL *)v7);
    }
  }
  return v2;
}
