/*
 * XREFs of ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z
 * Callers:
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callees:
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WPP_SF_d
 */

__int64 __fastcall GetUserDisplayName(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        unsigned __int16 **a6,
        unsigned __int64 *a7)
{
  CMachine *v7; // rcx
  unsigned int Name; // ebx
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  unsigned __int64 v13; // rdx
  unsigned __int16 **v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r12
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rdi
  unsigned __int16 **v19; // rax
  unsigned __int64 v21; // [rsp+20h] [rbp-58h] BYREF
  LPBYTE bufptr; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v23; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 **v24; // [rsp+38h] [rbp-40h]
  unsigned __int16 **v25; // [rsp+40h] [rbp-38h]
  unsigned __int16 v26[8]; // [rsp+48h] [rbp-30h] BYREF
  __int128 v27; // [rsp+58h] [rbp-20h]

  v7 = (CMachine *)*((_QWORD *)a1 + 1);
  v25 = a6;
  *(_OWORD *)v26 = 0LL;
  v24 = a4;
  v27 = 0LL;
  v23 = 16;
  bufptr = 0LL;
  v21 = 0LL;
  Name = CMachine::GetName(v7, v26, &v23);
  if ( Name )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 299;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, Name);
      goto LABEL_62;
    }
    goto LABEL_62;
  }
  if ( !(unsigned int)_o__wcsicmp((__int64)a3, (__int64)v26) )
  {
    Name = NetUserGetInfo(0LL, a2, 0x18u, &bufptr);
    if ( Name )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 302;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    if ( *(_DWORD *)bufptr )
    {
      Name = StringCbLengthW(*((const unsigned __int16 **)bufptr + 2), 0xFFFFFFFEuLL, &v21);
      if ( (Name & 0x1FFF0000) == 0x70000 )
      {
        Name = (unsigned __int16)Name;
      }
      if ( Name )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 305;
          goto LABEL_6;
        }
      }
      else
      {
        v16 = v21 + 2;
        v17 = (unsigned __int16 *)WLAlloc(v21 + 2);
        v21 = (unsigned __int64)v17;
        v18 = v17;
        if ( v17 )
        {
          Name = StringCbCopyW(v17, v16, *((const unsigned __int16 **)bufptr + 2));
          if ( (Name & 0x1FFF0000) == 0x70000 )
          {
            Name = (unsigned __int16)Name;
          }
          if ( Name )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x132u,
                (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
                Name);
            }
          }
          else
          {
            *v24 = v18;
            v18 = 0LL;
            v19 = v25;
            *a5 = v16;
            v21 = 0LL;
            *v19 = 0LL;
            *a7 = 0LL;
          }
        }
        else
        {
          Name = 8;
        }
        if ( v18 )
        {
          UHHeapFree((void **)&v21);
        }
      }
      goto LABEL_62;
    }
    Name = StringCbLengthW(a2, 0xFFFFFFFEuLL, a5);
    if ( (Name & 0x1FFF0000) == 0x70000 )
    {
      Name = (unsigned __int16)Name;
    }
    if ( Name )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 303;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    *a5 += 2LL;
    Name = StringCbLengthW(a3, v15, a7);
    if ( (Name & 0x1FFF0000) == 0x70000 )
    {
      Name = (unsigned __int16)Name;
    }
    if ( Name )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 304;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    goto LABEL_22;
  }
  Name = StringCbLengthW(a2, 0xFFFFFFFEuLL, a5);
  if ( (Name & 0x1FFF0000) == 0x70000 )
  {
    Name = (unsigned __int16)Name;
  }
  if ( !Name )
  {
    *a5 += 2LL;
    Name = StringCbLengthW(a3, v13, a7);
    if ( (Name & 0x1FFF0000) == 0x70000 )
    {
      Name = (unsigned __int16)Name;
    }
    if ( Name )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 301;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
LABEL_22:
    v14 = v24;
    *a7 += 2LL;
    *v14 = a2;
    *v25 = a3;
    goto LABEL_62;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = 300;
    goto LABEL_6;
  }
LABEL_62:
  if ( bufptr )
  {
    NetApiBufferFree(bufptr);
  }
  return Name;
}
