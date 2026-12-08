/*
 * XREFs of IopSymlinkProcessReparse
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopFindMatchingComponentsLengthR
 *     IopGraftName
 *     IopSymlinkGetECP
 *     IopSymlinkRememberJunction
 */

void __fastcall IopSymlinkProcessReparse(IRP *a1, struct _FILE_OBJECT *a2, int *a3, char a4)
{
  ULONG_PTR Information; // rax
  __int64 v7; // rdx
  _ECP_LIST *UserBuffer; // rcx
  NTSTATUS ECP; // eax
  UNICODE_STRING *i; // rdx
  unsigned __int16 MatchingComponentsLengthR; // ax
  UNICODE_STRING *v12; // [rsp+30h] [rbp+8h] BYREF

  Information = a1->IoStatus.Information;
  if ( Information - 2684354563u <= 0x16 && (v7 = 4194817LL, _bittest64(&v7, Information - 2684354563u)) )
  {
    if ( !a4 )
    {
      IopGraftName(a1, (__int64)a2, a3);
    }
  }
  else if ( Information > 2 )
  {
    UserBuffer = (_ECP_LIST *)a1->UserBuffer;
    v12 = 0LL;
    ECP = IopSymlinkGetECP(UserBuffer, (PVOID *)&v12);
    if ( ECP < 0 )
    {
      goto LABEL_12;
    }
    for ( i = v12; i->Buffer; i = (UNICODE_STRING *)i->Buffer )
    {
      ;
    }
    MatchingComponentsLengthR = IopFindMatchingComponentsLengthR(&a2->FileName.Length, &i[1].Length);
    ECP = IopSymlinkRememberJunction(MatchingComponentsLengthR, (__int64)a2, a1, v12);
    if ( ECP < 0 )
    {
LABEL_12:
      a1->IoStatus.Status = ECP;
    }
  }
}
