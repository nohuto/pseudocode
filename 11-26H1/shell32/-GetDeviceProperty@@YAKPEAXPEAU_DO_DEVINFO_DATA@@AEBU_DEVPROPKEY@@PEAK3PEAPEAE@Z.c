/*
 * XREFs of ?GetDeviceProperty@@YAKPEAXPEAU_DO_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAK3PEAPEAE@Z @ 0x180582C68
 * Callers:
 *     ?GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z @ 0x180582D5C (-GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z.c)
 * Callees:
 *     free @ 0x1802ABAA8 (free.c)
 *     _o_malloc_0 @ 0x1802ABACC (_o_malloc_0.c)
 */

__int64 __fastcall GetDeviceProperty(
        void *a1,
        struct _DO_DEVINFO_DATA *a2,
        const struct _DEVPROPKEY *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int8 **a6)
{
  void *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  DWORD LastError; // ebx
  unsigned int Size; // [rsp+70h] [rbp+18h] BYREF
  int Size_4; // [rsp+74h] [rbp+1Ch]

  Size_4 = HIDWORD(a3);
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  Size = 0;
  *a4 = 0;
  while ( 1 )
  {
    if ( v8 != v7 )
    {
      v7 = v8;
      free(v6);
      v6 = o_malloc_0(Size);
      if ( !v6 )
      {
        LastError = 14;
LABEL_9:
        free(v6);
        return LastError;
      }
    }
    if ( (unsigned int)DevObjGetDeviceProperty(a1, a2, &DEVPKEY_Device_Parent, a4, v6, v7, &Size, 0) )
      break;
    if ( GetLastError() != 122 )
    {
      LastError = GetLastError();
      if ( !LastError )
        return LastError;
      goto LABEL_9;
    }
    v8 = Size;
  }
  *a6 = (unsigned __int8 *)v6;
  *a5 = v7;
  return 0;
}
