/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x180424220
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, struct IFileUpdateResult *a2)
{
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 440) = 1;
  if ( (*(int (__fastcall **)(struct IFileUpdateResult *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v8) >= 0 && v8 != 1 )
    *((_BYTE *)this + 427) = 1;
  if ( *((_QWORD *)this + 51)
    || (Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)this + 51),
        result = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)this + 51),
        (int)result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, struct IFileUpdateResult *))(**((_QWORD **)this + 51) + 40LL))(
               *((_QWORD *)this + 51),
               a2);
    if ( (int)result >= 0 )
    {
      v7 = *((_QWORD *)this + 9);
      ++*((_DWORD *)this + 109);
      return (*(__int64 (__fastcall **)(char *))(v7 + 24))((char *)this + 72);
    }
  }
  return result;
}
