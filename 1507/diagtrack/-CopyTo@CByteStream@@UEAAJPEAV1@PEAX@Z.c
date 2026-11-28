/*
 * XREFs of ?CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z @ 0x1800CE720
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 *     _alloca_probe @ 0x1800DE0B0 (_alloca_probe.c)
 */

__int64 __fastcall CByteStream::CopyTo(CByteStream *this, struct CByteStream *a2, void *a3)
{
  unsigned __int64 v3; // rbp
  int v7; // ebx
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  int v11; // r9d
  unsigned int v12; // [rsp+30h] [rbp-1048h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-1044h] BYREF
  char v14; // [rsp+40h] [rbp-1038h] BYREF
  _BYTE v15[4095]; // [rsp+41h] [rbp-1037h] BYREF

  v3 = 0LL;
  v12 = 0;
  v13[0] = 0;
  v14 = 0;
  memset_0(v15, 0, sizeof(v15));
  v7 = (*(__int64 (__fastcall **)(CByteStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 24LL))(this, 0LL, 0LL, 0LL);
  if ( v7 >= 0 )
  {
    if ( (*(__int64 (__fastcall **)(CByteStream *))(*(_QWORD *)this + 40LL))(this) )
    {
      while ( 1 )
      {
        if ( a3 && !WaitForSingleObject(a3, 0) )
        {
          v7 = -2147467260;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          {
            v9 = 11;
            v11 = -2147467260;
            goto LABEL_20;
          }
          return (unsigned int)v7;
        }
        v7 = (*(__int64 (__fastcall **)(CByteStream *, char *, __int64, unsigned int *, void *))(*(_QWORD *)this + 8LL))(
               this,
               &v14,
               4096LL,
               &v12,
               a3);
        if ( v7 < 0 )
          break;
        v7 = (*(__int64 (__fastcall **)(struct CByteStream *, char *, _QWORD, _DWORD *, void *))(*(_QWORD *)a2 + 16LL))(
               a2,
               &v14,
               v12,
               v13,
               a3);
        if ( v7 < 0 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          {
            v9 = 13;
            goto LABEL_19;
          }
          return (unsigned int)v7;
        }
        v3 += v12;
        if ( v3 >= (*(__int64 (__fastcall **)(CByteStream *))(*(_QWORD *)this + 40LL))(this) )
          return 0;
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v9 = 12;
        goto LABEL_19;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v9 = 10;
LABEL_19:
      v11 = v7;
LABEL_20:
      WPP_SF_D(v8[2], v9, (__int64)&WPP_5eb366aca1a47d84436e981a7cc22f8c_Traceguids, v11);
    }
  }
  return (unsigned int)v7;
}
