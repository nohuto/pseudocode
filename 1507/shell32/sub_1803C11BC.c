/*
 * XREFs of sub_1803C11BC @ 0x1803C11BC
 * Callers:
 *     ?OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C2980 (-OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall sub_1803C11BC(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  _QWORD *v9; // rcx

  *(_QWORD *)a1 = a2;
  v9 = (_QWORD *)(a1 + 8);
  *v9 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
  *(_DWORD *)(a1 + 16) = *a4;
  *(_DWORD *)(a1 + 20) = *a5;
  *(_DWORD *)(a1 + 24) = *a6;
  *(_QWORD *)(a1 + 32) = *a7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 32));
  *(_QWORD *)(a1 + 40) = *a8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 40));
  return a1;
}
