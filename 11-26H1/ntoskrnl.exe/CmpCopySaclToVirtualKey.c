/*
 * XREFs of CmpCopySaclToVirtualKey
 * Callers:
 *     CmpDoBuildVirtualStack
 * Callees:
 *     CmpDereferenceSecurityNode
 *     CmpFreeSecurityDescriptor
 *     CmpGetSecurityDescriptorNodeEx
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCreateSecurityDescriptor
 *     RtlGetDaclSecurityDescriptor
 *     RtlGetGroupSecurityDescriptor
 *     RtlGetOwnerSecurityDescriptor
 *     RtlGetSaclSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 *     SeCaptureSecurityDescriptor
 *     SeReleaseSecurityDescriptor
 */

__int64 __fastcall CmpCopySaclToVirtualKey(ULONG_PTR a1, __int64 a2, ULONG_PTR a3, __int64 a4, unsigned int a5)
{
  unsigned int v5; // edx
  unsigned int v6; // r15d
  void *v7; // rsi
  bool v8; // zf
  unsigned __int64 CellPaged; // rax
  int SaclSecurityDescriptor; // ebx
  BOOLEAN v13; // r12
  unsigned __int64 v14; // r14
  unsigned __int64 CellFlat; // rax
  void *v16; // rsi
  unsigned int v17; // r15d
  __int64 v18; // r12
  unsigned int v20; // [rsp+40h] [rbp-41h]
  unsigned int v21; // [rsp+44h] [rbp-3Dh] BYREF
  unsigned int v22[2]; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v23[2]; // [rsp+50h] [rbp-31h] BYREF
  PSID Owner; // [rsp+58h] [rbp-29h] BYREF
  PACL Sacl; // [rsp+60h] [rbp-21h] BYREF
  void *Src; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-11h]
  _OWORD SecurityDescriptor[2]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v29; // [rsp+98h] [rbp+17h]
  BOOLEAN SaclDefaulted; // [rsp+E0h] [rbp+5Fh] BYREF
  BOOLEAN SaclPresent; // [rsp+E8h] [rbp+67h] BYREF
  __int64 v32; // [rsp+F8h] [rbp+77h]

  v32 = a4;
  v5 = *(_DWORD *)(a2 + 44);
  v6 = -1;
  v23[1] = 0;
  v7 = 0LL;
  Owner = 0LL;
  v8 = (*(_BYTE *)(a1 + 140) & 1) == 0;
  v29 = 0LL;
  v22[1] = 0;
  Sacl = 0LL;
  v20 = *(_DWORD *)(a4 + 44);
  SaclPresent = 0;
  SaclDefaulted = 0;
  v23[0] = -1;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v22[0] = -1;
  v21 = -1;
  Src = 0LL;
  if ( v8 )
  {
    CellPaged = HvpGetCellPaged(a1, v5, v23);
  }
  else
  {
    CellPaged = HvpGetCellFlat(a1, v5, v23);
  }
  v27 = CellPaged;
  SaclSecurityDescriptor = RtlGetSaclSecurityDescriptor(
                             (PSECURITY_DESCRIPTOR)(CellPaged + 20),
                             &SaclPresent,
                             &Sacl,
                             &SaclDefaulted);
  if ( SaclSecurityDescriptor < 0 )
  {
    goto LABEL_32;
  }
  v13 = SaclPresent;
  v14 = 0LL;
  if ( !SaclPresent )
  {
    goto LABEL_23;
  }
  if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(a3, v20, v22);
  }
  else
  {
    CellFlat = HvpGetCellPaged(a3, v20, v22);
  }
  v16 = (void *)(CellFlat + 20);
  v14 = CellFlat;
  SaclSecurityDescriptor = RtlCreateSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 *)(CellFlat + 20));
  if ( SaclSecurityDescriptor >= 0 )
  {
    WORD1(SecurityDescriptor[0]) = *(_WORD *)(v14 + 22) & 0x7FFF;
    SaclSecurityDescriptor = RtlSetSaclSecurityDescriptor(SecurityDescriptor, v13, Sacl, SaclDefaulted);
    if ( SaclSecurityDescriptor >= 0 )
    {
      SaclSecurityDescriptor = RtlGetOwnerSecurityDescriptor(v16, &Owner, &SaclDefaulted);
      if ( SaclSecurityDescriptor >= 0 )
      {
        SaclSecurityDescriptor = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, Owner, SaclDefaulted);
        if ( SaclSecurityDescriptor >= 0 )
        {
          SaclSecurityDescriptor = RtlGetGroupSecurityDescriptor(v16, &Owner, &SaclDefaulted);
          if ( SaclSecurityDescriptor >= 0 )
          {
            SaclSecurityDescriptor = RtlSetGroupSecurityDescriptor(SecurityDescriptor, Owner, SaclDefaulted);
            if ( SaclSecurityDescriptor >= 0 )
            {
              SaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v16, &SaclPresent, &Sacl, &SaclDefaulted);
              if ( SaclSecurityDescriptor >= 0 )
              {
                SaclSecurityDescriptor = RtlSetDaclSecurityDescriptor(
                                           SecurityDescriptor,
                                           SaclPresent,
                                           Sacl,
                                           SaclDefaulted);
                if ( SaclSecurityDescriptor >= 0 )
                {
                  SaclSecurityDescriptor = SeCaptureSecurityDescriptor(
                                             (unsigned __int16 *)SecurityDescriptor,
                                             0,
                                             1,
                                             1,
                                             (unsigned __int16 **)&Src);
                  if ( SaclSecurityDescriptor < 0
                    || (SaclSecurityDescriptor = HvpMarkCellDirty(a3, v20, 0, 0), SaclSecurityDescriptor < 0)
                    || (SaclSecurityDescriptor = HvpMarkCellDirty(a3, *(_DWORD *)(v14 + 4), 0, 0),
                        SaclSecurityDescriptor < 0)
                    || (SaclSecurityDescriptor = HvpMarkCellDirty(a3, *(_DWORD *)(v14 + 8), 0, 0),
                        SaclSecurityDescriptor < 0) )
                  {
                    v7 = Src;
                  }
                  else
                  {
                    v17 = a5;
                    v18 = v32;
                    v7 = Src;
                    SaclSecurityDescriptor = CmpGetSecurityDescriptorNodeEx(a3, a5, v32, a5 >> 31, Src, 0, &v21);
                    if ( SaclSecurityDescriptor >= 0 )
                    {
                      CmpFreeSecurityDescriptor(a3, v17);
                      v6 = -1;
                      *(_DWORD *)(v18 + 44) = v21;
LABEL_23:
                      SaclSecurityDescriptor = 0;
                      goto LABEL_24;
                    }
                    v6 = v21;
                  }
LABEL_24:
                  if ( v7 )
                  {
                    SeReleaseSecurityDescriptor(v7, 0, 1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v14 )
  {
    if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a3, (__int64)v22);
    }
    else
    {
      HvpReleaseCellPaged(a3, v22);
    }
  }
LABEL_32:
  if ( v27 )
  {
    if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a1, (__int64)v23);
    }
    else
    {
      HvpReleaseCellPaged(a1, v23);
    }
  }
  if ( v6 != -1 )
  {
    CmpDereferenceSecurityNode(a3, v6);
  }
  return (unsigned int)SaclSecurityDescriptor;
}
