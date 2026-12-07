/*
 * XREFs of IommuPasidDeviceCreate
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeAsid
 *     ExpAllocateAsid
 *     IommupPasidDeviceCreate
 */

__int64 __fastcall IommuPasidDeviceCreate(__int64 a1, __int64 *a2, int *a3)
{
  bool v5; // zf
  int Asid; // eax
  int v8; // edi
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  *a3 = -1;
  *a2 = 0LL;
  v5 = *(_BYTE *)(a1 + 265) == 0;
  v12 = 0LL;
  if ( v5 || (*(_DWORD *)(a1 + 376) & 4) == 0 )
  {
    return (unsigned int)-1073741585;
  }
  else
  {
    Asid = ExpAllocateAsid(0, 0LL);
    v8 = Asid;
    if ( (unsigned int)(Asid - 1) > 0xFFFFFFFD )
    {
      return (unsigned int)-1073741709;
    }
    else
    {
      v9 = IommupPasidDeviceCreate(a1, Asid, &v12);
      if ( v9 < 0 )
      {
        ExFreeAsid(v8);
      }
      else
      {
        v10 = v12;
        *a3 = v8;
        *a2 = v10;
      }
    }
  }
  return (unsigned int)v9;
}
