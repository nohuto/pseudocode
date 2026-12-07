/*
 * XREFs of AslpFileMappingGetFileKind
 * Callers:
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslFileMappingEnsure
 *     AslFileMappingEnsureMappedAs
 *     AslpFileLargeAssignViewAndDelete
 * Callees:
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 *     MmIsUserAddress
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall AslpFileMappingGetFileKind(_QWORD *a1, int *a2)
{
  unsigned __int64 v4; // rax
  unsigned int *v5; // r15
  int v6; // edi
  BOOLEAN IsUserAddress; // al
  BOOLEAN v8; // r13
  __int16 UShortFromUser; // ax
  unsigned int *v10; // r14
  unsigned int ULongFromUser; // r12d
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int16 *v15; // rbx
  int v16; // r14d
  __int16 v17; // ax
  unsigned int v18; // ebx

  v4 = a1[2];
  if ( !v4 || !a1[4] )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( v4 >= 0x40 )
  {
    v5 = (unsigned int *)a1[3];
    v6 = 3;
    IsUserAddress = MmIsUserAddress(v5);
    v8 = IsUserAddress;
    if ( !v5 || v5 == (unsigned int *)-1LL )
    {
      v18 = -1073741811;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileMappingGetFileKind",
        1271LL,
        (__int64)"File mapping invalid [%x]",
        -1073741811);
      goto LABEL_33;
    }
    if ( IsUserAddress )
    {
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)v5);
    }
    else
    {
      UShortFromUser = *(_WORD *)v5;
    }
    if ( a1[2] >= 0x40uLL && UShortFromUser == 23117 )
    {
      v6 = 4;
      v10 = v5 + 15;
      if ( v8 )
      {
        ULongFromUser = RtlReadULongFromUser(v5 + 15);
      }
      else
      {
        ULongFromUser = *v10;
      }
      if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !ULongFromUser )
        {
          goto LABEL_31;
        }
        LODWORD(v12) = *v10;
        if ( (unsigned __int64)(int)*v10 > 0xFFFFFFFF )
        {
          goto LABEL_31;
        }
        v13 = a1[4];
        if ( v13 < 4 )
        {
          goto LABEL_31;
        }
        if ( (int)v12 > v13 - 4 )
        {
          goto LABEL_31;
        }
        v14 = a1[2];
        if ( v14 < 4 || (int)v12 > v14 - 4 )
        {
          goto LABEL_31;
        }
LABEL_24:
        v15 = (unsigned __int16 *)((char *)v5 + (unsigned int)v12);
        if ( v8 )
        {
          v16 = RtlReadULongFromUser((unsigned int *)((char *)v5 + (unsigned int)v12));
          v17 = RtlReadUShortFromUser(v15);
        }
        else
        {
          v16 = *(_DWORD *)v15;
          v17 = *(_DWORD *)v15;
        }
        if ( v16 == 17744 )
        {
          v6 = 6;
        }
        else if ( v17 == 17742 )
        {
          v6 = 5;
        }
        goto LABEL_31;
      }
      v12 = *v10;
      if ( a1[2] >= (unsigned __int64)(v12 + 4) )
      {
        goto LABEL_24;
      }
    }
LABEL_31:
    v18 = 0;
LABEL_33:
    *a2 = v6;
    return v18;
  }
  *a2 = 3;
  return 0LL;
}
