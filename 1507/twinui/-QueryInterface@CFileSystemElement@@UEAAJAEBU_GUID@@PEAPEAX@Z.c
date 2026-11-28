/*
 * XREFs of ?QueryInterface@CFileSystemElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180366650
 * Callers:
 *     ?QueryInterface@CFileSystemElement@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801559B0 (-QueryInterface@CFileSystemElement@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CFileSystemElement::QueryInterface(CFileSystemElement *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // r9
  int result; // eax
  char *v6; // rcx
  __int64 v7; // r8
  char *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_bd9e3e41_5116_4f27_b144_3e1f6c216457.Data4;
  result = 0;
  if ( v4 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1 )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data4;
    if ( v7 )
    {
      v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data1 )
        v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_cbf8d0a6_7488_4ead_9c40_471d9d75ee15.Data4;
      if ( v9 )
      {
        v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c.Data1 )
          v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c.Data4;
        if ( v10 )
        {
          v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_fe29aaf6_de7c_478d_989d_e491b0100656.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_fe29aaf6_de7c_478d_989d_e491b0100656.Data1 )
            v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_fe29aaf6_de7c_478d_989d_e491b0100656.Data4;
          if ( v11 )
            return DirectUI::Element::QueryInterface(this, a2, a3);
          if ( this )
          {
            v8 = (char *)this + 400;
            goto LABEL_29;
          }
        }
        else if ( this )
        {
          v8 = (char *)this + 416;
          goto LABEL_29;
        }
      }
      else if ( this )
      {
        v8 = (char *)this + 392;
        goto LABEL_29;
      }
    }
    else if ( this )
    {
      v8 = (char *)this + 384;
LABEL_29:
      *a3 = v8;
      return result;
    }
    v8 = 0LL;
    goto LABEL_29;
  }
  if ( this )
    v6 = (char *)this + 376;
  else
    v6 = 0LL;
  *a3 = v6;
  return result;
}
